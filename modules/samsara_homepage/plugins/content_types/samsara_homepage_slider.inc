<?php

/**
 * @file
 * Provides a pane for the homepage slider
 *
 */

/**
 * samsara_homepage_slider plugin
 */
$plugin = array(
  'title' => t('Homepage Slider'),
  'description' => t('Provides a pane for the homepage slider'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_slider_content_type_render',
  'defaults' => array(),
  'edit form' => 'samsara_homepage_slider_content_type_edit_form',
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_slider plugin
 */
function samsara_homepage_slider_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  $images = explode("\n", $conf['images']);
  $text = $conf['headline'];

  $block->content = '<div id="teaser-wrapper">';
  $block->content .= '<div class="inside"></div>';
  $block->content .= '<a href="#" class="close"><span class="i">&times;</span>' . t('Close') . '</a>';
  $block->content .= '</div>';

  $block->content .= '<div id="slider-wrapper">';
  $block->content .= '<ul id="slider">';
  foreach ($images as $key => $image) {
    $class = ($key == 0) ? 'active ' : '';
    $path = file_create_url($image);
    $block->content .= '<li id="slide-' . $key . '" class="' . $class . 'slide">';
    $block->content .= theme('image', array('path' => $path));
    $block->content .= '</li>';
  }

  $block->content .= '</ul>';
  $block->content .= '<a class="slider-control" id="prev"></a>';
  $block->content .= '<a class="slider-control" id="next"></a>';
  $block->content .= '</div>';

  $block->content .= '<div id="slider-content">';
  $block->content .= '<div id="slider-inner">';
  $block->content .= '<h2 class="text">' . $text . '</h2>';
  $block->content .= '<button id="teaser-link" class="btn btn-default btn-primary pull-left"><i class="fa fa-play-circle fa-lg"></i>&nbsp;' . t('Play the Trailer') . '</button>';
  $block->content .= '&nbsp; <a id="how-to-see-link" class="btn btn-default pull-left" href="/theaters">' . t('How to See SAMSARA') . '</a>';
  $block->content .= '</div>';
  $block->content .= '</div>';

  return $block;
}

/**
 * 'Edit form' callback for the samsara_homepage_slider plugin
 *
 */
function samsara_homepage_slider_content_type_edit_form($form, &$form_state) {
  $conf = $form_state['conf'];

  $form['headline'] = array(
    '#type' => 'textarea',
    '#title' => t('Headline'),
    '#description' => t('Enter the headline text.'),
    '#default_value' => !empty($conf['headline']) ? $conf['headline'] : '',
  );

  $form['images'] = array(
    '#type' => 'textarea',
    '#title' => t('Images'),
    '#description' => t('Enter the URLs to image for the slider, one per line'),
    '#default_value' => !empty($conf['images']) ? $conf['images'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );

  return $form;
}

function samsara_homepage_slider_content_type_edit_form_submit($form, &$form_state) {
  foreach (array('images') as $key) {
    $form_state['conf'][$key] = $form_state['values'][$key];
  }
  foreach (array('headline') as $key) {
      $form_state['conf'][$key] = $form_state['values'][$key];
  }
}
