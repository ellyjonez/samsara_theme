<?php

/**
 * @file
 * Provides a pane for a video
 *
 */

/**
 * samsara_homepage_video plugin
 */
$plugin = array(
  'title' => t('Homepage Video'),
  'description' => t('Provides a pane for a video'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_video_content_type_render',
  'defaults' => array(),
  'edit form' => 'samsara_homepage_video_content_type_edit_form',
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_video plugin
 */
function samsara_homepage_video_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  
  $img_url = $conf['img_url'];
  $video_url = $conf['video_url'];
  preg_match('/([^\/]+)$/', $video_url, $matches);
  $vID = $matches[1];

  $block->content = theme('image', array('path' => $img_url, 'attributes' => array(
    'data-vid' => $vID,
  )));
  
  return $block;

}

/**
 * 'Edit form' callback for the samsara_homepage_video plugin
 *
 */
function samsara_homepage_video_content_type_edit_form($form, &$form_state) {
  $conf = $form_state['conf'];
  
  $form['video_url'] = array(
    '#type' => 'textfield',
    '#title' => t('Video'),
    '#size' => 50,
    '#description' => t('The URL of the Vimeo video'),
    '#default_value' => !empty($conf['video_url']) ? $conf['video_url'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  $form['img_url'] = array(
    '#type' => 'textfield',
    '#title' => t('Image'),
    '#size' => 50,
    '#description' => t('The URL of the overlay image. eg. sites/default/files/overlay_img.png'),
    '#default_value' => !empty($conf['img_url']) ? $conf['img_url'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  return $form;
}

function samsara_homepage_video_content_type_edit_form_submit($form, &$form_state) {
  foreach (array('video_url', 'img_url') as $key) {
    $form_state['conf'][$key] = $form_state['values'][$key];
  }
}
