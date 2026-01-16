<?php

/**
 * Plugins are described by creating a $plugin array which will be used
 * by the system that includes this file.
 */
function samsara_library_homepage_twitter_ctools_content_types() {
  return array(
    'title' => t('Homepage: Twitter'),
    'icon' => 'icon_node.png',
    'title override' => TRUE,
    'description' => t(''),
    'category' => t('Samsara'),
  );
}

/**
 * Render the custom content type.
 */
function samsara_library_homepage_twitter_content_type_render($subtype, $conf, $panel_args, $context) {
  $block = new stdClass();
  
  $block->title = NULL;
  drupal_add_js('http://widgets.twimg.com/j/2/widget.js', 'external');
  
  $twitter = <<<HTML
  <script>
  new TWTR.Widget({
    version: 2,
    type: 'faves',
    rpp: 12,
    loop: false,
    interval: 6000,
    width: 1000,
    height: 1000,
    theme: {
      shell: {
        background: '#FFF',
        color: '#5D5D4F'
      },
      tweets: {
        background: '#FFF',
        color: '#5D5D4F',
        links: '#000000'
      }
    },
    features: {
             avatars: true, // defaults to false for profile widget, but true for search & faves widget
             hashtags: true,
             timestamp: true,
             fullscreen: false, // ignores width and height and just goes full screen
             scrollbar: false,
             live: true,
             loop: true,
             behavior: 'default',
             dateformat: 'absolute', // defaults to relative (eg: 3 minutes ago)
           }
  }).render().setUser('samsarafilm').start();
  </script>
HTML;

  $block->content = $twitter;
  
  return $block;
}


/**
 * Callback to provide the administrative title of the custom content.
 */
function samsara_library_homepage_twitter_content_type_admin_title($subtype, $conf) {
  $output = t('Custom');
  $title = t('Twitter');
  $output = $title;
  return $output;
}





