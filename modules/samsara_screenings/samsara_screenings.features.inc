<?php
/**
 * @file
 * samsara_screenings.features.inc
 */

/**
 * Implements hook_ctools_plugin_api().
 */
function samsara_screenings_ctools_plugin_api() {
  list($module, $api) = func_get_args();
  if ($module == "page_manager" && $api == "pages_default") {
    return array("version" => "1");
  }
}

/**
 * Implements hook_views_api().
 */
function samsara_screenings_views_api() {
  return array("version" => "3.0");
}

/**
 * Implements hook_node_info().
 */
function samsara_screenings_node_info() {
  $items = array(
    'screening' => array(
      'name' => t('Screening'),
      'base' => 'node_content',
      'description' => t('A Screening is an event held for screening of the film.'),
      'has_title' => '1',
      'title_label' => t('Title'),
      'help' => '',
    ),
  );
  return $items;
}
