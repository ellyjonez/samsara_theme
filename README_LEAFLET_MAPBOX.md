# Leaflet & Mapbox Configuration

This document describes the map configuration used in the original Drupal 7 site for the Samsara/Baraka filming locations maps.

## Overview

The site uses two mapping systems:
1. **Leaflet** (with Mapbox tiles) - Primary, used for filming locations
2. **OpenLayers** - Legacy, used for some map behaviors

## Mapbox Settings (Stored in Drupal Database)

The Mapbox configuration is stored as Drupal variables in the database, **not hardcoded in the theme**. You will need to retrieve these from the database or configure new values.

### Database Variables to Export

Run this SQL query against your Drupal database to get the current Mapbox settings:

```sql
SELECT name, value FROM variable WHERE name LIKE 'leaflet_mapbox%';
```

The variables are:

| Variable | Description | Example |
|----------|-------------|---------|
| `leaflet_mapbox_token` | Mapbox API access token | `pk.eyJ1Ijoi...` |
| `leaflet_mapbox_code` | Map code (API v3 only) | `username.mapid` |
| `leaflet_mapbox_style_url` | Style URL (API v4 only) | `mapbox://styles/username/styleid` |
| `leaflet_mapbox_api_version` | API version (`3` or `4`) | `3` |
| `leaflet_mapbox_zoomlevel` | Default zoom level | `2` |
| `leaflet_mapbox_label` | Map display name | `Samsara Map` |
| `leaflet_mapbox_description` | Map description | `Filming locations` |

### Extracting Variables with Drush

```bash
drush vget leaflet_mapbox_token
drush vget leaflet_mapbox_code
drush vget leaflet_mapbox_style_url
drush vget leaflet_mapbox_api_version
drush vget leaflet_mapbox_zoomlevel
```

## Tile URL Templates

### Mapbox API v3 (Studio Classic)
```
//{s}.tiles.mapbox.com/v4/{mapcode}/{z}/{x}/{y}.png?access_token={token}
```

### Mapbox API v4 (Mapbox Studio)
```
//api.mapbox.com/styles/v1/{username}/{styleid}/tiles/{z}/{x}/{y}?access_token={token}
```

Note: v4 tiles are 512px and use zoomOffset: -1

## OpenLayers Configuration (Hardcoded)

Found in `modules/samsara_maps/samsara_maps.module`:

```php
'base_url' => array(
  'https://a.tiles.mapbox.com/',
  'https://b.tiles.mapbox.com/',
  'https://c.tiles.mapbox.com/',
),
'layername' => 'mapbox.natural-earth-hypso-bathy',
```

This uses the "Natural Earth Hypso Bathy" tileset from Mapbox.

## Leaflet Map Settings

Default settings from `contrib_modules/leaflet_mapbox/leaflet_mapbox.module`:

```javascript
{
  attributionControl: true,
  closePopupOnClick: true,
  doubleClickZoom: true,
  dragging: true,
  fadeAnimation: true,
  layerControl: false,
  maxZoom: 19,
  minZoom: 0,
  scrollWheelZoom: true,
  touchZoom: true,
  trackResize: true,
  zoom: 2,  // from leaflet_mapbox_zoomlevel variable
  zoomAnimation: true,
  zoomControl: true
}
```

## Theme Customizations

### Leaflet Popup Styles

Found in `samsara_radix/assets/sass/partials/_leaflet.scss`:

```scss
#leaflet-map {
  .leaflet-popup-pane {
    .leaflet-popup-content-wrapper {
      border: none;
      background: $black;
    }
  }
}
```

### Custom JavaScript Behaviors

Found in `modules/samsara_leaflet/samsara_leaflet.js`:

- Clicking location list items pans to marker and opens popup
- On page load, opens popup for current node (via `Drupal.settings.samsara_library.currentNid`)
- Targets views: `.view-samsara-filming-locations`, `.view-samsara-locations-by-image`, `.view-baraka-browse-locations-by-image`, `.view-baraka-filming-locations`

## Views Used

| View Name | Purpose |
|-----------|---------|
| `leaflet_samsara_locations` | Samsara filming locations map |
| `leaflet_baraka_locations` | Baraka filming locations map |
| `samsara-filming-locations` | List view of Samsara locations |
| `baraka-filming-locations` | List view of Baraka locations |
| `samsara-locations-by-image` | Image gallery with map |
| `baraka-browse-locations-by-image` | Image gallery with map |

## Patches Applied

Located in `patches/leaflet/`:

1. `leaflet_js_alters_1893660-22.patch.txt` - JS alter hooks
2. `disable-scrollWheelZoom-2002976-10.patch.txt` - Disable scroll wheel zoom
3. `2400731-9.patch.txt` & `2400731-4.patch.txt` - Various fixes

## NextJS Migration Notes

For rebuilding in NextJS, you'll need:

1. **Mapbox account** - Get new API token from mapbox.com
2. **React-Leaflet** or **Mapbox GL JS** - Modern mapping libraries
3. **Location data** - Export from Drupal database (see `filming_locations.json`)
4. **Tile layer** - Use Mapbox or alternative like OpenStreetMap

### Recommended Libraries

```bash
npm install react-leaflet leaflet
# or
npm install mapbox-gl react-map-gl
```

### Example React-Leaflet Setup

```jsx
import { MapContainer, TileLayer, Marker, Popup } from 'react-leaflet';

<MapContainer center={[0, 0]} zoom={2}>
  <TileLayer
    url="https://api.mapbox.com/styles/v1/{username}/{style}/tiles/{z}/{x}/{y}?access_token={token}"
    attribution='&copy; Mapbox'
  />
  {locations.map(loc => (
    <Marker key={loc.nid} position={[loc.lat, loc.lng]}>
      <Popup>{loc.title}</Popup>
    </Marker>
  ))}
</MapContainer>
```

## Files Reference

| File | Purpose |
|------|---------|
| `modules/samsara_leaflet/samsara_leaflet.module` | Attaches JS to views |
| `modules/samsara_leaflet/samsara_leaflet.js` | Popup/pan interactions |
| `modules/samsara_maps/samsara_maps.module` | OpenLayers layer config |
| `contrib_modules/leaflet_mapbox/` | Mapbox tile integration |
| `contrib_modules/leaflet/` | Core Leaflet Drupal module |
| `libraries/leaflet/` | Leaflet JS library |
| `samsara_radix/assets/sass/partials/_leaflet.scss` | Map styling |
