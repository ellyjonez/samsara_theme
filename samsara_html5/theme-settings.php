<?php

/**
* Implements theme_settings().
*
* @param $saved_settings
*   array An array of saved settings for this theme.
* @return
*   array A form array.
*/
function samsara_html5_form_system_theme_settings_alter(&$form, &$form_state) {
  
  // Ensure this include file is loaded when the form is rebuilt from the cache.
  $form_state['build_info']['files']['form'] = drupal_get_path('theme', 'samsara') . '/theme-settings.php';
  
  $form['samsara_settings_title'] = array(
    '#markup' => t('Samsara Settings'),
  );
  
  $form['samsara_theme_settings'] = array(
    '#type' => 'vertical_tabs',
    '#title' => t('Samsara Theme Settings'),
  );
  
  $form['samsara_footer_settings'] = array(
    '#type' => 'fieldset',
    '#title' => t('Footer Visibility'),
    '#collapsible' => TRUE,
    '#collapsed' => TRUE,
    '#group' => 'samasara_theme_settings',
  );
  
  $form['samsara_footer_settings']['samsara_footer_visibility'] = array(
    '#type' => 'textarea',
    '#title' => t('Footer visibilty (Do not show the footer on the following pages)'),
    '#description' => t('Enter the path for pages you do not want to show the footer. Enter one path per line. The \'*\' character is a wildcard. Example paths are blog for the blog page and blog/* for every personal blog. &lt;front&gt; is the front page. '),
    '#attributes' => array(
      'cols' => '25',
    ),
    '#default_value' => theme_get_setting('samsara_footer_visibility'),
  );
  
  // Return the additional form widgets
  return $form;
}
