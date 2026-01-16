<?php
/**
 * @file
 * Theme functions
 */

require_once dirname(__FILE__) . '/includes/structure.inc';
require_once dirname(__FILE__) . '/includes/comment.inc';
require_once dirname(__FILE__) . '/includes/form.inc';
require_once dirname(__FILE__) . '/includes/menu.inc';
require_once dirname(__FILE__) . '/includes/node.inc';
require_once dirname(__FILE__) . '/includes/panel.inc';
require_once dirname(__FILE__) . '/includes/user.inc';
require_once dirname(__FILE__) . '/includes/view.inc';

/**
 * Implements hook_css_alter().
 */
function samsara_radix_css_alter(&$css) {
  $radix_path = drupal_get_path('theme', 'radix');

  // Radix now includes compiled stylesheets for demo purposes.
  // We remove these from our subtheme since they are already included 
  // in compass_radix.
  unset($css[$radix_path . '/assets/stylesheets/radix-style.css']);
  unset($css[$radix_path . '/assets/stylesheets/radix-print.css']);
}

/**
 * Implements template_preprocess_page().
 */
function samsara_radix_preprocess_page(&$variables) {
  // Add copyright to theme.
  if ($copyright = theme_get_setting('copyright')) {
    $variables['copyright'] = check_markup($copyright['value'], $copyright['format']);
  }
  
  // Add a check for panels
  // Panel info & show title false for certain panels
  $panels = panels_get_current_page_display();
  $vars['panels'] = '';
  $vars['panels_css_id'] = '';
  $vars['panels_layout'] = '';
  if (isset($panels)) {
    $vars['panels'] = $panels;
    $vars['panels_css_id'] = $panels->css_id;
    $vars['panels_layout'] = $panels->layout;
  }
  
  // Footer distributors
  $pp = fieldable_panels_panes_load(2);
  $variables['distributors'] = fieldable_panels_panes_view($pp);

}
