<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_sidebar_twitter_ctools_content_types() {
  return array(
    'title' => t('Sidebar: Twitter'),
    'icon' => 'icon_node.png',
    'title override' => TRUE,
    'description' => t(''),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_sidebar_twitter_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();

  $block->title = t('Samsara on Twitter');
  drupal_add_js('https://widgets.twimg.com/j/2/widget.js', 'external');


  $twitter = <<<HTML
  <a class="twitter-timeline" data-dnt="true" href="https://twitter.com/SamsaraFilm" data-widget-id="511328463731441665">Tweets by @SamsaraFilm</a>
  <script>!function(d,s,id){var js,fjs=d.getElementsByTagName(s)[0],p=/^http:/.test(d.location)?'http':'https';if(!d.getElementById(id)){js=d.createElement(s);js.id=id;js.src=p+"://platform.twitter.com/widgets.js";fjs.parentNode.insertBefore(js,fjs);}}(document,"script","twitter-wjs");</script>
HTML;

  $block->content = $twitter;

  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_sidebar_twitter_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Twitter');
  $output = $title;
  return $output;
}
