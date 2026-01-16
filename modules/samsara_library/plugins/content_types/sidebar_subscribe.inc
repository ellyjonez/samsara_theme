<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_sidebar_subscribe_ctools_content_types() {
  return array(
    'title' => t('Sidebar: Subscribe'),
    'icon' => 'icon_node.png',
    'title override' => TRUE,
    'description' => t(''),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_sidebar_subscribe_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();

/*  
  $block->title = t('Get Updates');
  $mailchimp  = file_get_contents(drupal_get_path('module','samsara_library') . '/plugins/content_types/mailchimp_form.include');
  $block->content = '<p>Enter your email address to subscribe to our newsletter and get emails about screenings and other news.</p>';
  $block->content .= $mailchimp;
  $block->content .= '<br clear="all">';
*/
  $block->title = NULL;
  $block->content = '';
  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_sidebar_subscribe_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('MailChimp Subscribe');
  $output = $title;
  return $output;
}

/**
 * Returns an edit form for the custom type.
 */
function samsara_library_sidebar_subscribe_content_type_edit_form($form, &$form_state) {
  $settings = ctools_custom_content_type_get_conf($form_state['subtype'], $form_state['conf']);
  $form_state['settings'] = $settings;

  return $form;
}




