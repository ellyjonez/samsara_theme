<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_featured_in_ctools_content_types() {
  return array(
    'title' => t('Locations: Featured in Box'),
    'icon' => 'icon_node.png',
    'description' => t('Featured in box'),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_featured_in_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();

  //Get the node the ghetto way cuz it's 2:30am
  if (arg(0) == 'node' && is_numeric(arg(1))) {
    $node = node_load(arg(1));
  }
  $tid = $node->field_film['und']['0']['tid'];
  if (isset($tid)) {
    $film = taxonomy_term_load($tid);
  }
  $images = explode(',',token_replace('[node:field_images_embed]', array('node' => $node)));

  $block->content = '<div class="featured-in">Featured in <span class="film">' . $film->name . '</span></div>';
  //$block->content .= $images[0];

  
  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_featured_in_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Featured In box');
  $output = $title;
  return $output;
}




