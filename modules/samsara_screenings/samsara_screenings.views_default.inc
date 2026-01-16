<?php
/**
 * @file
 * samsara_screenings.views_default.inc
 */

/**
 * Implements hook_views_default_views().
 */
function samsara_screenings_views_default_views() {
  $export = array();

  $view = new view;
  $view->name = 'screenings';
  $view->description = '';
  $view->tag = 'default';
  $view->base_table = 'node';
  $view->human_name = 'Screenings';
  $view->core = 7;
  $view->api_version = '3.0';
  $view->disabled = FALSE; /* Edit this to true to make a default view disabled initially */

  /* Display: Master */
  $handler = $view->new_display('default', 'Master', 'default');
  $handler->display->display_options['title'] = 'United States';
  $handler->display->display_options['use_ajax'] = TRUE;
  $handler->display->display_options['access']['type'] = 'perm';
  $handler->display->display_options['cache']['type'] = 'none';
  $handler->display->display_options['query']['type'] = 'views_query';
  $handler->display->display_options['query']['options']['query_comment'] = FALSE;
  $handler->display->display_options['exposed_form']['type'] = 'basic';
  $handler->display->display_options['pager']['type'] = 'full';
  $handler->display->display_options['pager']['options']['items_per_page'] = '70';
  $handler->display->display_options['pager']['options']['offset'] = '0';
  $handler->display->display_options['pager']['options']['id'] = '0';
  $handler->display->display_options['pager']['options']['expose']['items_per_page_options_all'] = 0;
  $handler->display->display_options['style_plugin'] = 'grid';
  $handler->display->display_options['style_options']['grouping'] = '';
  $handler->display->display_options['style_options']['columns'] = '3';
  $handler->display->display_options['style_options']['fill_single_line'] = 1;
  $handler->display->display_options['row_plugin'] = 'fields';
  /* Footer: Global: Text area */
  $handler->display->display_options['footer']['area']['id'] = 'area';
  $handler->display->display_options['footer']['area']['table'] = 'views';
  $handler->display->display_options['footer']['area']['field'] = 'area';
  $handler->display->display_options['footer']['area']['empty'] = FALSE;
  $handler->display->display_options['footer']['area']['content'] = '<a style="margin: 0 auto; text-align: center;" href="http://www.oscilloscope.net/films/film/76/Samsara"><img src="/sites/all/themes/samsara_html5/images/dist-logos-small/oscope.png"></a>';
  $handler->display->display_options['footer']['area']['format'] = 'full_html';
  $handler->display->display_options['footer']['area']['tokenize'] = 0;
  /* Field: Content: Screening Date */
  $handler->display->display_options['fields']['field_event_date']['id'] = 'field_event_date';
  $handler->display->display_options['fields']['field_event_date']['table'] = 'field_data_field_event_date';
  $handler->display->display_options['fields']['field_event_date']['field'] = 'field_event_date';
  $handler->display->display_options['fields']['field_event_date']['label'] = 'Date';
  $handler->display->display_options['fields']['field_event_date']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_event_date']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_event_date']['alter']['more_link'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_event_date']['element_label_colon'] = 0;
  $handler->display->display_options['fields']['field_event_date']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_event_date']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_event_date']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_event_date']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_event_date']['settings'] = array(
    'format_type' => 'screening_short_date',
    'fromto' => 'both',
    'multiple_number' => '',
    'multiple_from' => '',
    'multiple_to' => '',
  );
  $handler->display->display_options['fields']['field_event_date']['field_api_classes'] = 0;
  /* Field: Content: Tickets Link */
  $handler->display->display_options['fields']['field_screening_ticktes']['id'] = 'field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['table'] = 'field_data_field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['field'] = 'field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['label'] = '';
  $handler->display->display_options['fields']['field_screening_ticktes']['exclude'] = TRUE;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['more_link'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_screening_ticktes']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['click_sort_column'] = 'url';
  $handler->display->display_options['fields']['field_screening_ticktes']['type'] = 'link_plain';
  $handler->display->display_options['fields']['field_screening_ticktes']['group_column'] = 'url';
  $handler->display->display_options['fields']['field_screening_ticktes']['field_api_classes'] = 0;
  /* Field: Content: Screening Address */
  $handler->display->display_options['fields']['field_address']['id'] = 'field_address';
  $handler->display->display_options['fields']['field_address']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address']['field'] = 'field_address';
  $handler->display->display_options['fields']['field_address']['label'] = 'City';
  $handler->display->display_options['fields']['field_address']['alter']['alter_text'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['text'] = '[field_address-locality], [field_address-administrative_area]
';
  $handler->display->display_options['fields']['field_address']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['path'] = 'node/[nid]';
  $handler->display->display_options['fields']['field_address']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['more_link'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_address']['element_label_colon'] = 0;
  $handler->display->display_options['fields']['field_address']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_address']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_address']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_address']['hide_alter_empty'] = 0;
  $handler->display->display_options['fields']['field_address']['click_sort_column'] = 'country';
  $handler->display->display_options['fields']['field_address']['settings'] = array(
    'use_widget_handlers' => 1,
    'format_handlers' => array(
      'address' => 'address',
    ),
  );
  $handler->display->display_options['fields']['field_address']['group_column'] = 'country';
  $handler->display->display_options['fields']['field_address']['field_api_classes'] = 0;
  /* Field: Content: Screening Address */
  $handler->display->display_options['fields']['field_address_1']['id'] = 'field_address_1';
  $handler->display->display_options['fields']['field_address_1']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address_1']['field'] = 'field_address';
  $handler->display->display_options['fields']['field_address_1']['label'] = 'Theater';
  $handler->display->display_options['fields']['field_address_1']['alter']['alter_text'] = 1;
  $handler->display->display_options['fields']['field_address_1']['alter']['text'] = '[field_address_1-name_line]';
  $handler->display->display_options['fields']['field_address_1']['alter']['make_link'] = 1;
  $handler->display->display_options['fields']['field_address_1']['alter']['path'] = '[field_screening_ticktes]';
  $handler->display->display_options['fields']['field_address_1']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_address_1']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_address_1']['alter']['more_link'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_address_1']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_address_1']['element_label_colon'] = 0;
  $handler->display->display_options['fields']['field_address_1']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_address_1']['hide_empty'] = 1;
  $handler->display->display_options['fields']['field_address_1']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_address_1']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_address_1']['click_sort_column'] = 'country';
  $handler->display->display_options['fields']['field_address_1']['settings'] = array(
    'use_widget_handlers' => 1,
    'format_handlers' => array(
      'address' => 'address',
    ),
  );
  $handler->display->display_options['fields']['field_address_1']['group_column'] = 'country';
  $handler->display->display_options['fields']['field_address_1']['field_api_classes'] = 0;
  /* Filter criterion: Content: Published */
  $handler->display->display_options['filters']['status']['id'] = 'status';
  $handler->display->display_options['filters']['status']['table'] = 'node';
  $handler->display->display_options['filters']['status']['field'] = 'status';
  $handler->display->display_options['filters']['status']['value'] = 1;
  $handler->display->display_options['filters']['status']['group'] = 0;
  $handler->display->display_options['filters']['status']['expose']['operator'] = FALSE;
  /* Filter criterion: Content: Type */
  $handler->display->display_options['filters']['type']['id'] = 'type';
  $handler->display->display_options['filters']['type']['table'] = 'node';
  $handler->display->display_options['filters']['type']['field'] = 'type';
  $handler->display->display_options['filters']['type']['value'] = array(
    'screening' => 'screening',
  );
  /* Filter criterion: Content: Screening Date (field_event_date) */
  $handler->display->display_options['filters']['field_event_date_value']['id'] = 'field_event_date_value';
  $handler->display->display_options['filters']['field_event_date_value']['table'] = 'field_data_field_event_date';
  $handler->display->display_options['filters']['field_event_date_value']['field'] = 'field_event_date_value';
  $handler->display->display_options['filters']['field_event_date_value']['operator'] = '>=';
  $handler->display->display_options['filters']['field_event_date_value']['group'] = '0';
  $handler->display->display_options['filters']['field_event_date_value']['default_date'] = 'today';
  /* Filter criterion: Content: Country / Market (field_screening_market) */
  $handler->display->display_options['filters']['field_screening_market_tid']['id'] = 'field_screening_market_tid';
  $handler->display->display_options['filters']['field_screening_market_tid']['table'] = 'field_data_field_screening_market';
  $handler->display->display_options['filters']['field_screening_market_tid']['field'] = 'field_screening_market_tid';
  $handler->display->display_options['filters']['field_screening_market_tid']['value'] = '';
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['operator_id'] = 'field_screening_market_tid_op';
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['label'] = 'Country / Market (field_screening_market)';
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['use_operator'] = FALSE;
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['operator'] = 'field_screening_market_tid_op';
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['identifier'] = 'field_screening_market_tid';
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['required'] = FALSE;
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['remember'] = FALSE;
  $handler->display->display_options['filters']['field_screening_market_tid']['expose']['multiple'] = FALSE;
  $handler->display->display_options['filters']['field_screening_market_tid']['reduce_duplicates'] = 0;
  $handler->display->display_options['filters']['field_screening_market_tid']['vocabulary'] = 'country';
  $handler->display->display_options['filters']['field_screening_market_tid']['hierarchy'] = 1;

  /* Display: Homepage Grid Pane */
  $handler = $view->new_display('panel_pane', 'Homepage Grid Pane', 'panel_pane_1');
  $handler->display->display_options['defaults']['footer'] = FALSE;
  /* Footer: Global: Text area */
  $handler->display->display_options['footer']['area']['id'] = 'area';
  $handler->display->display_options['footer']['area']['table'] = 'views';
  $handler->display->display_options['footer']['area']['field'] = 'area';
  $handler->display->display_options['footer']['area']['empty'] = FALSE;
  $handler->display->display_options['footer']['area']['content'] = '<a href="/samsara/screenings">All Upcoming Screenings</a>';
  $handler->display->display_options['footer']['area']['format'] = 'filtered_html';
  $handler->display->display_options['footer']['area']['tokenize'] = 0;
  $handler->display->display_options['defaults']['fields'] = FALSE;
  /* Field: Content: Screening Date */
  $handler->display->display_options['fields']['field_event_date']['id'] = 'field_event_date';
  $handler->display->display_options['fields']['field_event_date']['table'] = 'field_data_field_event_date';
  $handler->display->display_options['fields']['field_event_date']['field'] = 'field_event_date';
  $handler->display->display_options['fields']['field_event_date']['label'] = '';
  $handler->display->display_options['fields']['field_event_date']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_event_date']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_event_date']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_event_date']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_event_date']['element_type'] = 'h2';
  $handler->display->display_options['fields']['field_event_date']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_event_date']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_event_date']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_event_date']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_event_date']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_event_date']['settings'] = array(
    'format_type' => 'screening_date',
    'fromto' => 'both',
    'multiple_number' => '',
    'multiple_from' => '',
    'multiple_to' => '',
    'show_repeat_rule' => 'show',
  );
  $handler->display->display_options['fields']['field_event_date']['field_api_classes'] = 0;
  /* Field: Content: Screening Date */
  $handler->display->display_options['fields']['field_event_date_1']['id'] = 'field_event_date_1';
  $handler->display->display_options['fields']['field_event_date_1']['table'] = 'field_data_field_event_date';
  $handler->display->display_options['fields']['field_event_date_1']['field'] = 'field_event_date';
  $handler->display->display_options['fields']['field_event_date_1']['label'] = '';
  $handler->display->display_options['fields']['field_event_date_1']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_event_date_1']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_event_date_1']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_event_date_1']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_event_date_1']['settings'] = array(
    'format_type' => 'screening_time',
    'fromto' => 'both',
    'multiple_number' => '',
    'multiple_from' => '',
    'multiple_to' => '',
    'show_repeat_rule' => 'show',
  );
  $handler->display->display_options['fields']['field_event_date_1']['field_api_classes'] = 0;
  /* Field: Content: Title */
  $handler->display->display_options['fields']['title']['id'] = 'title';
  $handler->display->display_options['fields']['title']['table'] = 'node';
  $handler->display->display_options['fields']['title']['field'] = 'title';
  $handler->display->display_options['fields']['title']['label'] = '';
  $handler->display->display_options['fields']['title']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['title']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['title']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['title']['alter']['external'] = 0;
  $handler->display->display_options['fields']['title']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['title']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['title']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['title']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['title']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['title']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['title']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['title']['alter']['html'] = 0;
  $handler->display->display_options['fields']['title']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['title']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['title']['hide_empty'] = 0;
  $handler->display->display_options['fields']['title']['empty_zero'] = 0;
  $handler->display->display_options['fields']['title']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['title']['link_to_node'] = 0;
  /* Field: Content: Screening Address */
  $handler->display->display_options['fields']['field_address']['id'] = 'field_address';
  $handler->display->display_options['fields']['field_address']['table'] = 'field_data_field_address';
  $handler->display->display_options['fields']['field_address']['field'] = 'field_address';
  $handler->display->display_options['fields']['field_address']['label'] = '';
  $handler->display->display_options['fields']['field_address']['alter']['alter_text'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['text'] = '[field_address-locality], [field_address-administrative_area]
';
  $handler->display->display_options['fields']['field_address']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_address']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_address']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_address']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_address']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_address']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_address']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_address']['hide_alter_empty'] = 0;
  $handler->display->display_options['fields']['field_address']['click_sort_column'] = 'country';
  $handler->display->display_options['fields']['field_address']['settings'] = array(
    'use_widget_handlers' => 1,
    'format_handlers' => array(
      'address' => 'address',
    ),
  );
  $handler->display->display_options['fields']['field_address']['group_column'] = 'country';
  $handler->display->display_options['fields']['field_address']['field_api_classes'] = 0;
  /* Field: Content: Tickets Link */
  $handler->display->display_options['fields']['field_screening_ticktes']['id'] = 'field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['table'] = 'field_data_field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['field'] = 'field_screening_ticktes';
  $handler->display->display_options['fields']['field_screening_ticktes']['label'] = '';
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['alter_text'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['make_link'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['absolute'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['external'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['replace_spaces'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['trim_whitespace'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['nl2br'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['word_boundary'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['ellipsis'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['strip_tags'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['trim'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['alter']['html'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['element_label_colon'] = FALSE;
  $handler->display->display_options['fields']['field_screening_ticktes']['element_default_classes'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['hide_empty'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['empty_zero'] = 0;
  $handler->display->display_options['fields']['field_screening_ticktes']['hide_alter_empty'] = 1;
  $handler->display->display_options['fields']['field_screening_ticktes']['click_sort_column'] = 'url';
  $handler->display->display_options['fields']['field_screening_ticktes']['group_column'] = 'url';
  $handler->display->display_options['fields']['field_screening_ticktes']['field_api_classes'] = 0;
  $handler->display->display_options['pane_title'] = 'Screenings: Homepage three';

  /* Display: Screenings Page List */
  $handler = $view->new_display('panel_pane', 'Screenings Page List', 'panel_pane_2');
  $handler->display->display_options['defaults']['style_plugin'] = FALSE;
  $handler->display->display_options['style_plugin'] = 'table';
  $handler->display->display_options['style_options']['row_class'] = 'row-[nid]';
  $handler->display->display_options['style_options']['columns'] = array(
    'field_event_date' => 'field_event_date',
    'field_screening_ticktes' => 'field_screening_ticktes',
    'field_address' => 'field_address',
    'field_address_1' => 'field_address_1',
  );
  $handler->display->display_options['style_options']['default'] = 'field_event_date';
  $handler->display->display_options['style_options']['info'] = array(
    'field_event_date' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_screening_ticktes' => array(
      'sortable' => 0,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_address' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
    'field_address_1' => array(
      'sortable' => 1,
      'default_sort_order' => 'asc',
      'align' => '',
      'separator' => '',
      'empty_column' => 0,
    ),
  );
  $handler->display->display_options['style_options']['override'] = 1;
  $handler->display->display_options['style_options']['sticky'] = 0;
  $handler->display->display_options['style_options']['empty_table'] = 0;
  $handler->display->display_options['defaults']['style_options'] = FALSE;
  $handler->display->display_options['defaults']['row_plugin'] = FALSE;
  $handler->display->display_options['defaults']['row_options'] = FALSE;
  $handler->display->display_options['defaults']['header'] = FALSE;
  $handler->display->display_options['defaults']['empty'] = FALSE;
  /* No results behavior: Global: Text area */
  $handler->display->display_options['empty']['area']['id'] = 'area';
  $handler->display->display_options['empty']['area']['table'] = 'views';
  $handler->display->display_options['empty']['area']['field'] = 'area';
  $handler->display->display_options['empty']['area']['empty'] = FALSE;
  $handler->display->display_options['empty']['area']['content'] = '&nbsp;';
  $handler->display->display_options['empty']['area']['format'] = 'full_html';
  $handler->display->display_options['empty']['area']['tokenize'] = 0;
  $handler->display->display_options['pane_title'] = 'Theaters: United States';
  $handler->display->display_options['pane_category']['name'] = 'Samsara';
  $handler->display->display_options['pane_category']['weight'] = '0';
  $handler->display->display_options['allow']['use_pager'] = 0;
  $handler->display->display_options['allow']['items_per_page'] = 0;
  $handler->display->display_options['allow']['offset'] = 0;
  $handler->display->display_options['allow']['link_to_view'] = 0;
  $handler->display->display_options['allow']['more_link'] = 0;
  $handler->display->display_options['allow']['path_override'] = 0;
  $handler->display->display_options['allow']['title_override'] = 'title_override';
  $handler->display->display_options['allow']['exposed_form'] = 0;
  $handler->display->display_options['allow']['fields_override'] = 0;
  $export['screenings'] = $view;

  return $export;
}
