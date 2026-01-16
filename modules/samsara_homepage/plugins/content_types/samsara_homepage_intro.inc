<?php

/**
 * @file
 * Provides a pane for Intro text on the Homepage
 *
 */

/**
 * samsara_homepage_intro plugin
 */
$plugin = array(
  'title' => t('Homepage Intro'),
  'description' => t('Intro text on the Homepage'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_intro_content_type_render',
  'defaults' => array(),
  'edit form' => 'samsara_homepage_intro_content_type_edit_form',
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_intro plugin
 */
function samsara_homepage_intro_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  
  $text = $conf['text'];

  $block->content = '<div class="row">';
  $block->content .= check_markup($text);
  $block->content .= '</div>';
  
  
  return $block;

}

/**
 * 'Edit form' callback for the samsara_homepage_intro plugin
 *
 */
function samsara_homepage_intro_content_type_edit_form($form, &$form_state) {
  $conf = $form_state['conf'];
  
  $form['text'] = array(
    '#type' => 'textarea',
    '#title' => t('Text'),
    '#size' => 50,
    '#description' => t('Add Intro text here'),
    '#default_value' => !empty($conf['text']) ? $conf['text'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  return $form;
}

function samsara_homepage_intro_content_type_edit_form_submit($form, &$form_state) {
  foreach (array('text') as $key) {
    $form_state['conf'][$key] = $form_state['values'][$key];
  }
}
