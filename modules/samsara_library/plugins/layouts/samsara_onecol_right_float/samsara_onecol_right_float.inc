<?php

/**
 * Implementation of hook_panels_layouts().
 */
$plugin = array(
  'title' => t('One Column Floated Right'),
  'icon' => 'samsara-onecol-right-float.png',
  'theme' => 'samsara-onecol-right-float',
  'css' => 'samsara-onecol-right-float.css',
  'admin theme' => 'samsara-onecol-right-float-admin',
  'admin css' => 'samsara-onecol-right-float-admin.css',
  'category' => 'Samsara',
  'regions' => array(
    'under' => t('Full Width Underneath Area'),
    'main_content' => t('Overlay Column Content'),
  ),
);

