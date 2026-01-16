<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_back_to_locations_ctools_content_types() {
  return array(
    'title' => t('Locations: Back to Locations'),
    'icon' => 'icon_node.png',
    'description' => t('Featured in box'),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_back_to_locations_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();
  $block->module = t('samsara_library');
  
  //Get the node the ghetto way cuz it's 2:30am
  if (arg(0) == 'node' && is_numeric(arg(1))) {
    $node = node_load(arg(1));
  }
  $tid = $node->field_film['und']['0']['tid'];
  if ($tid == '1'){
    $link = l('« All Baraka Locations', 'baraka/locations');
  } else if ($tid == '2') {
    $link = l('« All Samsara Locations', 'samsara/locations');
  }
  $block->content = '<div class="back-to-locations">'.$link.'</div>';
  
  // JS CODE IN THE WRONG PLACE
  
  $setting = array('samsara_library' => array('currentNid' => arg(1)));
  drupal_add_js($setting, 'setting');
  
  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_back_to_locations_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Back to Locations Link');
  $output = $title;
  return $output;
}




