<?php
/**
 * @file
 * Template for a 3 column panel layout - admin.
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
<div class="panel-admin panel-display panel-samsara-2col-3col clearfix">

  <div class="clearfix"></div>

 <div class="center-wrapper-top">
    <div class="panel-col">
		<div class="inside"><?php print $content['top-left']; ?></div>
    </div>

    <div class="panel-col">
      <div class="inside"><?php print $content['top-right']; ?></div>
    </div>
  </div>

  <div class="clearfix"></div>

  <div class="center-wrapper">
    <div class="panel-col">
		<div class="inside"><?php print $content['left']; ?></div>
    </div>

    <div class="panel-col">
      <div class="inside"><?php print $content['center']; ?></div>
    </div>

    <div class="panel-col">
     <div class="inside"><?php print $content['right']; ?></div>
    </div>
  </div>

</div>
