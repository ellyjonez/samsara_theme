<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_sidebar_facebook_ctools_content_types() {
  return array(
    'title' => t('Sidebar: Facebook'),
    'icon' => 'icon_node.png',
    'title override' => TRUE,
    'description' => t(''),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_sidebar_facebook_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();

  $block->title = t('Samsara on Facebook');

  drupal_add_js('(function(d, s, id) {
  var js, fjs = d.getElementsByTagName(s)[0];
  if (d.getElementById(id)) return;
  js = d.createElement(s); js.id = id;
  js.src = "//connect.facebook.net/en_US/sdk.js#xfbml=1&version=v2.8";
  fjs.parentNode.insertBefore(js, fjs);
  }(document, \'script\', \'facebook-jssdk\'));',
   array('type' => 'inline', 'scope' => 'header', 'weight' => 5)
  );
  $block->content = <<<HTML
  <div class="fb-page" data-href="https://facebook.com/samsarafilm" data-small-header="false" data-adapt-container-width="true" data-hide-cover="false" data-show-facepile="true"><blockquote cite="https://facebook.com/samsarafilm" class="fb-xfbml-parse-ignore"><a href="https://facebook.com/samsarafilm">Samsara</a></blockquote></div>
HTML;

  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_sidebar_facebook_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Facebook');
  $output = $title;
  return $output;
}
