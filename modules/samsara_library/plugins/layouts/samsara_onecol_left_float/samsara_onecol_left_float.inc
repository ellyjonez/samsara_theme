<?php

/**
 * Implementation of hook_panels_layouts().
 */
$plugin = array(
  'title' => t('One Column Floated Left'),
  'icon' => 'samsara-onecol-left-float.png',
  'theme' => 'samsara-onecol-left-float',
  'css' => 'samsara-onecol-left-float.css',
  'admin theme' => 'samsara-onecol-left-float-admin',
  'admin css' => 'samsara-onecol-left-float-admin.css',
  'category' => 'Samsara',
  'regions' => array(
    'main_content' => t('Main Content'),
  ),
);

