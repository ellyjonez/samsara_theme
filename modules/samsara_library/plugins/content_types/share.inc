<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_share_ctools_content_types() {
  return array(
    'title' => t('Share Tools'),
    'icon' => 'icon_node.png',
    'description' => t('Pinterest, Facebook, Tweet button'),
    'title override' => TRUE,
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_share_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();
  $block->title = t('Share This');

  global $base_url;
  $title = '';
  $url = '';
  $film = '';

  if (arg(0) == 'node' && is_numeric(arg(1))) {

    //Load the node
    $node = node_load(arg(1));

    // Get the title
    $title = $node->title;

    // Get the node URL
    $url = $base_url . url('node/' . $node->nid);

    // Get the film name, and if there's not one, just use the title
    if (isset($node->field_film)) {
      $film = $node->field_film['und']['0']['taxonomy_term'];
      $description = $title.', a filming location from ' . strtoupper($film->name);
    } else {
      $description = $title;
    }

  } else {
     $url = $base_url . $_GET['q'];
     $description = $title;
  }


  drupal_add_js('https://s7.addthis.com/js/300/addthis_widget.js#pubid=ra-55754d4060011b04', 'external');
  $block->content = '<div class="addthis_sharing_toolbox" data-url="'.$url.'" data-title="'.$description.'"></div>';

  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_share_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Share Tools');
  $output = $title;
  return $output;
}
