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
 
?>

<div class="container-fluid">
    <div class="col-under col-sm-8">
      <?php print $content['under']; ?>
    </div>
    <div class="col-over col-sm-4">
      <div class="inner">
        <?php print $content['main_content']; ?>
      </div>
    </div>
</div>
