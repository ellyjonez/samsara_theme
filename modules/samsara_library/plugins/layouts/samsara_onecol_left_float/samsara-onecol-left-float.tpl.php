<?php
// $Id: tinsel.tpl.php,v 1.1 2010/01/11 06:37:09 merlinofchaos Exp $
/**
 * @file
 *
 * Variables:
 * - $id: An optional CSS id to use for the layout.
 * - $content: An array of content, each item in the array is keyed to one
 *   panel of the layout. For example, this layout could potentially support the following sections:
 *   - $content['header']: Content in the top row.
 *   - $content['left']: Content in the left column.
 *   - $content['center']: Main content area.
 *   - $content['right']: Content in the right column.
 *   - $content['footer']: Content in the bottom row.
 */
 
/**
 * MODIFIED by your friends at Chapter Three
 */
 
$close_icon = theme_image(array('path' => drupal_get_path('theme', 'samsara_html5') . '/images/close.png','attributes' => NULL));
?>

  <div id="onecol_left">
    <div class="inner">
      <a id="col_close"><?php print $close_icon; ?></a>
      <?php print $content['main_content']; ?>
    </div>
  </div>

