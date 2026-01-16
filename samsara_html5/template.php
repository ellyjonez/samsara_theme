<?php
/**
 * @file
 * Main template file for Samsara theme.
 */

function samsara_html5_preprocess_html(&$variables) {

  $panels_vars = panels_get_current_page_display();
  
	if (isset($panels_vars)) {
	  $vars['is_panels'] = "panels";
	  $vars['layout'] = str_replace('_','-',$panels_vars->layout);
	}else{
	  $vars['is_panels'] = "non-panels";
	  $vars['layout'] = '';
	}
	
	
  //dpm(panels_get_current_page_display());
	$variables['classes_array'][] = ' '. $vars['is_panels'] . ' ' . $vars['layout'];   


}

/**
 * Implements template_preprocess_page().
 */
function samsara_html5_preprocess_page(&$variables) {
  $pp = fieldable_panels_panes_load(2);
  $variables['distributors'] = fieldable_panels_panes_view($pp);
}

/**
 * Implementation of template_page_alter()
 */
function samsara_html5_page_alter(&$page) {
  $page['show_logo'] = TRUE;
  
  //match pages and unset footer on matched pages
  $pages = drupal_strtolower(theme_get_setting('samsara_footer_visibility'));
  $path = drupal_strtolower(drupal_get_path_alias($_GET['q']));
  if (drupal_match_path($path, $pages)) {
    $page['show_logo'] = FALSE;
  }
}

/**
 * Something silly to theme the table sort indicators
 */

function samsara_html5_tablesort_indicator($variables) {
  if ($variables['style'] == "asc") {
    return theme('image', array('path' => drupal_get_path('theme','samsara_html5') . '/images/arrow-asc.png', 'width' => 13, 'height' => 13, 'alt' => t('sort ascending'), 'title' => t('sort ascending')));
  }
  else {
    return theme('image', array('path' => drupal_get_path('theme','samsara_html5') . '/images/arrow-asc.png', 'width' => 13, 'height' => 13, 'alt' => t('sort descending'), 'title' => t('sort descending')));
  }
}
