<?php
/**
 * @file
 * Template for a 3 column panel layout.
 *
 * This template provides a three column 25%-50%-25% panel display layout, with
 * additional areas for the top and the bottom.
 *
 * Variables:
 * - $id: An optional CSS id to use for the layout.
 * - $content: An array of content, each item in the array is keyed to one
 *   panel of the layout. This layout supports the following sections:
 *   - $content['top']: Content in the top row.
 *   - $content['left']: Content in the left column.
 *   - $content['middle']: Content in the middle column.
 *   - $content['right']: Content in the right column.
 *   - $content['bottom']: Content in the bottom row.
 */
?>
<div class="panel-display panel-samsara-2col-3col clearfix" <?php if (!empty($css_id)) { print "id=\"$css_id\""; } ?>>
  
	<?php if ($content['top-left'] || $content['top-right']): ?>
	  <div class="center-wrapper-top clearfix">
	    <div class="panel-panel panel-top-left">
	      <div class="inside"><?php print $content['top-left']; ?></div>
	    </div>

	    <div class="panel-panel panel-top-right">
	      <div class="inside"><?php print $content['top-right']; ?></div>
	    </div>
	  </div>
	<?php endif ?>

 <?php if ($content['left'] || $content['center'] || $content['right']): ?>
  <div class="center-wrapper clearfix">
    <div class="panel-panel panel-col-first">
      <div class="inside"><?php print $content['left']; ?></div>
    </div>

    <div class="panel-panel panel-col 	<?php if (!$content['right']): ?>empty-right<?php endif; ?>">
      <div class="inside"><?php print $content['center']; ?></div>
    </div>

	<?php if ($content['right']): ?>
    	<div class="panel-panel panel-col-last">
	      <div class="inside"><?php print $content['right']; ?></div>
	    </div>
 	<?php endif; ?>
  </div>
 <?php endif ?>

</div>
