<?php

/**
 * @file
 * Provides a pane for social links and newsletter opt-in
 *
 */

/**
 * samsara_homepage_social plugin
 */
$plugin = array(
  'title' => t('Homepage Social Pane'),
  'description' => t('Social Links and Newsletter Opt-in for the Homepage'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_social_content_type_render',
  'defaults' => array(),
  'edit form' => 'samsara_homepage_social_content_type_edit_form',
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_social plugin
 */
function samsara_homepage_social_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  
  $facebook = l('<i class="fa fa-2x fa-facebook-square"></i>', $conf['facebook'], array(
    'attributes' => array('id' => 'link-facebook'), 'html' => TRUE
  ));
  $twitter = l('<i class="fa fa-2x fa-twitter"></i>', $conf['twitter'], array(
    'attributes' => array('id' => 'link-twitter'), 'html' => TRUE 
  ));
  
  $mailchimp  = file_get_contents(drupal_get_path('module','samsara_library') . '/plugins/content_types/mailchimp_form.include');

  $block->content = '<h2>' . t('Follow the film online:') . '</h2>';
  $block->content .= $facebook;
  $block->content .= $twitter;  
  return $block;
}

/**
 * 'Edit form' callback for the samsara_homepage_social plugin
 *
 */
function samsara_homepage_social_content_type_edit_form($form, &$form_state) {
  $conf = $form_state['conf'];
  
  $form['facebook'] = array(
    '#type' => 'textfield',
    '#title' => t('Facebook'),
    '#description' => t('Facebook link.'),
    '#default_value' => !empty($conf['facebook']) ? $conf['facebook'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  $form['twitter'] = array(
    '#type' => 'textfield',
    '#title' => t('Twitter'),
    '#description' => t('Twitter link.'),
    '#default_value' => !empty($conf['twitter']) ? $conf['twitter'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  return $form;
}

function samsara_homepage_social_content_type_edit_form_submit($form, &$form_state) {
  foreach (array('facebook', 'twitter') as $key) {
    $form_state['conf'][$key] = $form_state['values'][$key];
  }
}
