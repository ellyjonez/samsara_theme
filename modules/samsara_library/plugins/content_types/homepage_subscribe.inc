<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_homepage_subscribe_ctools_content_types() {
  return array(
    'title' => t('Front page: Social Links + newsletter'),
    'icon' => 'icon_node.png',
    'title override' => TRUE,
    'description' => t('Homepage Social Links + Newsletter'),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_homepage_subscribe_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();
  $block->module = t('eff_library');

  $block->title = t('SUBSCRIBE TO UPDATES');

  $mailchimp  = file_get_contents(drupal_get_path('module','samsara_library') . '/plugins/content_types/mailchimp_form.include');
  $html = <<<HTML

  <div id="socialetc">
     <div class="contentinner" class="tk-prenton">
       <div id="social">
         <a href="https://twitter.com/samsarafilm" class="twitter"><img src="/sites/all/themes/samsara_html5/images/twitter.png" width="19" height="20" alt="Follow SamsaraFilm on Twitter" border="0"></a>
         <iframe src="https://www.facebook.com/plugins/like.php?app_id=244708228882868&amp;href=https%3A%2F%2Fwww.facebook.com%2Fpages%2FSamsara%2F149487325130733&amp;send=false&amp;layout=button_count&amp;width=90&amp;show_faces=false&amp;action=like&amp;colorscheme=light&amp;font&amp;height=21" scrolling="no" frameborder="0" style="border:none; overflow:hidden; width:90px; height:20px;" allowTransparency="true"></iframe>
       </div>

      <div id="newsletter">
       $mailchimp
      </div>

      </div>
    </div>
HTML;

  $block->content = $html;

  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_homepage_subscribe_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Front page: Social Links + Subscribe Box');
  $output = $title;
  return $output;
}

/**
 * Returns an edit form for the custom type.
 */
function samsara_library_homepage_subscribe_content_type_edit_form($form, &$form_state) {
  $settings = ctools_custom_content_type_get_conf($form_state['subtype'], $form_state['conf']);
  $form_state['settings'] = $settings;

  return $form;
}
