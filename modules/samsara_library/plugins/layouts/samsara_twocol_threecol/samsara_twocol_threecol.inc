<?php


/**
 * @file
 * Implementation for the two column bricked layout
 */
// Plugin definition
$plugin = array(
  'title' => t('Two Col / Three Col'),
  'category' => t('Samsara'),
  'icon' => 'samsara_twocol_threecol.png',
  'theme' => 'samsara_twocol_threecol',
  'admin theme' => 'samsara-twocol-threecol-admin',
  'css' => 'samsara_twocol_threecol.css',
  'regions' => array(
    'top-left' => t('Top Left'), 
    'top-right' => t('Top Right'), 
    'left' => t('Left'),
    'right' => t('Right'),
    'center' => t('Center'),
   ),
);
