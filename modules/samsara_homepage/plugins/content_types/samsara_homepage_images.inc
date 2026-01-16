<?php

/**
 * @file
 * Provides a pane for Images for the Homepage
 *
 */

/**
 * samsara_homepage_images plugin
 */
$plugin = array(
  'title' => t('Homepage Images'),
  'description' => t('Images for the Homepage'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_images_content_type_render',
  'defaults' => array(),
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_images plugin
 */
function samsara_homepage_images_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  $pane = fieldable_panels_panes_load(1);
  $images = $pane->field_images[LANGUAGE_NONE];
  
  $content = '<ul class="image-wrapper">';
  foreach ($images as $image) {
    $content .= '<li>';
    $content .= theme('image', array('path' => $image['uri']));
    $content .= '</li>';
  }
  $content .= '</ul>';
  
  $block->content = $content;
  
  return $block;

}
