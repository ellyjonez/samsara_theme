<?php

/**
 * @file
 * Provides a pane for Testimonials for the Homepage
 *
 */

/**
 * samsara_homepage_testimonials plugin
 */
$plugin = array(
  'title' => t('Homepage Testimonials'),
  'description' => t('Testimonials for the Homepage'),
  'single' => TRUE,
  'render callback' => 'samsara_homepage_testimonials_content_type_render',
  'defaults' => array(),
  'edit form' => 'samsara_homepage_testimonials_content_type_edit_form',
  'category' => array(t('Samsara'), -9),
);

/**
 * Render callback for samsara_homepage_testimonials plugin
 */
function samsara_homepage_testimonials_content_type_render($subtype, $conf, $args, $context) {
  $block = new stdClass();
  
  $testimonials =  explode("\n", $conf['testimonials']);
  
  $content = '<ul class="t-wrapper">';
  $index = 0;
  foreach ($testimonials as $testimonial) {
    $chunks = explode("|", trim($testimonial));
    $class = ($index % 2) ? 'even' : 'odd'; 
    $content .= '<li class="' . $class . '">';
    $content .= '<div class="t">' . $chunks[0] . '</div>';
    $content .= '<div class="t-a">' . $chunks[1] . '</div>';
    $content .= '</li>';
    $index++;
  }
  $content .= '</ul>';
  
  $block->content .= '<div class="col-md-12">';
  $block->content .= $content;
  $block->content .= '</div>';
  
  return $block;

}

/**
 * 'Edit form' callback for the samsara_homepage_testimonials plugin
 *
 */
function samsara_homepage_testimonials_content_type_edit_form($form, &$form_state) {
  $conf = $form_state['conf'];
  
  $form['testimonials'] = array(
    '#type' => 'textarea',
    '#title' => t('Testimonials'),
    '#size' => 50,
    '#description' => t('Add one testimonial and author per line. eg "Visually breathtaking unlike anything you will ever see."|Indiewire'),
    '#default_value' => !empty($conf['testimonials']) ? $conf['testimonials'] : '',
    '#prefix' => '<div class="clear-block no-float">',
    '#suffix' => '</div>',
  );
  
  return $form;
}

function samsara_homepage_testimonials_content_type_edit_form_submit($form, &$form_state) {
  foreach (array('testimonials') as $key) {
    $form_state['conf'][$key] = $form_state['values'][$key];
  }
}
