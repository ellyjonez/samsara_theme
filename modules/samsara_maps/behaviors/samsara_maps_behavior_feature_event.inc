<?php
// $Id$

/**
 * @file
 * Ctools plugin for Samsara Custom Maps feature events
 * like popups
 */
 
/**
 * CTools plugin class for Samsara Custom Maps popup OL behavior
 */
class samsara_maps_behavior_feature_event extends openlayers_behavior {
  /**
   * Override of options_init().
   */
  function options_init() {
    $options = parent::options_init();
    $options['popup'] = FALSE;
    $options['rollover'] = FALSE;
    $options['layers'] = array();
    return $options;
  }

  /**
   * Override of options_form().
   */
  function options_form($defaults = array()) {
    $form = parent::options_form(array());
    
    // Only prompt for vector layers
    $vector_layers = array();
    foreach ($this->map['layers'] as $id => $name) {
      $layer = openlayers_layer_load($id);
      if (isset($layer->data['vector']) && $layer->data['vector'] == TRUE) {
        $vector_layers[$id] = $name;
      }
    }

    $form['popup'] = array(
      '#title' => t('Enable Popup'),
      '#type' => 'checkbox',
      '#description' => t('Select this if you want to enable popups.'),
      '#default_value' => isset($defaults['popup']) ? 
        $defaults['popup'] : $this->options['popup'],
    );
    $form['rollover'] = array(
      '#title' => t('Enable Rollovers'),
      '#type' => 'checkbox',
      '#description' => t('Select this if you want to enable rollovers.'),
      '#default_value' => isset($defaults['rollover']) ? 
        $defaults['rollover'] : $this->options['rollover'],
    );
    $form['layers'] = array(
      '#title' => t('Layers'),
      '#type' => 'checkboxes',
      '#options' => $vector_layers,
      '#description' => t('Select layers to apply to.'),
      '#default_value' => isset($defaults['layers']) ? 
        $defaults['layers'] : $this->options['layers'],
    );
    
    return $form;
  }
  
  /**
   * Render.
   */
  function render(&$map) {
    drupal_add_css(drupal_get_path('module', 'samsara_maps') 
      .'/behaviors/samsara_maps_behavior_feature_event.css');
    drupal_add_js(drupal_get_path('module', 'samsara_maps') 
      .'/behaviors/samsara_maps_behavior_feature_event.js');
    return $this->options;
  }
}
