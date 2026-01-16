(function ($) {
  Drupal.behaviors.samsara_leaflet = {
    attach: function (context, settings) {
      
      // Popup corresponding popups for locations list pages
      $(document).bind('leaflet.map_alter', function(event, data) {
        var map = data.lMap;
        var layers = data.lMap._layers;
        
        // When clicking 
        $(".view-samsara-filming-locations, .view-samsara-locations-by-image, .view-baraka-browse-locations-by-image, .view-baraka-filming-locations").on("click", "a", function(event){
          var $theId = $(this).attr("data-marker-id");
          
            $.each(layers, function(i, item){
              
              // Parse the nid from the popup content
              if (typeof item._popup != 'undefined') {
                var r = /\d+/;
                var s = item._popup._content;
                var almostnid = s.match(r);
                var nid = almostnid[0];
              }
              
              
              // If there's a match, pan to the item & popup
              if(nid == $theId){
                //console.log(item);
                item.openPopup();
                map.panTo(item._latlng);
              }
              
          });
        });
        
        
        // Or on page load
        $(window).on("resize", function () {
       if(typeof Drupal.settings.samsara_library != 'undefined'){
          var $theId = Drupal.settings.samsara_library.currentNid;
            $.each(layers, function(i, item){
              
              // Parse the nid from the popup content
              if (typeof item._popup != 'undefined') {
                var r = /\d+/;
                var s = item._popup._content;
                var almostnid = s.match(r);
                var nid = almostnid[0];
              }
              
              
              // If there's a match, pan to the item & popup
              if(nid == $theId){
                //console.log(item);
                item.openPopup();
                map.panTo(item._latlng);
              }
              
          });
        }
        // Invoke the resize event immediately
        }).resize();
        
        
      });
      
     
    }
  };
})(jQuery);




