<?php
/**
 * @file
 * Default theme implementation to display a single Drupal page.
 */
//dpm(drupal_get_library('system'));
drupal_add_library('system', 'effects.drop');
drupal_add_library('system', 'effects.slide');
?>
<div id="page">

  <?php  if ($page['fullscreen']): ?>
    <div class="fullscreen-container">
      <!--
      <div class="legend prenton-type">
        <div class="inner">
        <ul>
          <li class="baraka-location"> <span>Baraka Location</span> </li>
          <li class="samsara-location"> <span>Samsara Location</span> </li>
          <li class="screening"> <span>Screening</span> </li>
        </ul>
        </div>
      </div>
      -->
      <?php print render($page['fullscreen']); ?>
    </div>
  <?php endif; ?>

  <!-- Header -->
  <header id="main-header" role="banner" class="header clearfix">
		<div id="main-header-wrapper">
			<div class="section">
				<div class="branding">
					<a href="<?php print $front_page; ?>" rel="home" title="Home" id="logo"><img alt="<?php print $site_name;?>" src="<?php print $logo; ?>"></a>
					<h1 id="site-name">
						<a href="<?php print $front_page; ?>" rel="home" title="Home"><?php print $site_name; ?></a>
					</h1>
				</div>
				<!-- Header region -->
				<?php if ($page['header']): ?>
					<div class="header-region-container">
						<?php print render($page['header']); ?>
					</div>
				<?php endif; ?>
			</div>
		</div>
  </header>

  <!-- Top Level Section -->
  <div id="main-section">

    <!-- Messages -->
    <div class="messages-container">
      <?php print $messages; ?>
    </div>

    <!-- Main Container of content -->
    <div id="main-wrapper" class="clearfix">
      <div id="main">
        <?php print render($page['highlighted']); ?>
        <a id="main-content"></a>
			  
			  <!-- Tabs -->
        <?php if ($tabs = render($tabs)): ?>
          <div class="tabs">
            <?php print $tabs; ?>
          </div>
        <?php endif; ?>
      
      	
        <!-- Help -->
        <?php print render($page['help']); ?>
        
        <!-- Action Links -->
        <?php if ($action_links = render($action_links)): ?>
          <ul class="action-links"><?php print $action_links; ?></ul>
        <?php endif; ?>
        
        <h1 class="page-title"><?php print $title ?> </h1> 
        <!-- Actual content -->
        
        <?php print render($page['content']); ?>
     
        <!-- Feed icons -->
        <?php //print $feed_icons; ?>
      </div>
    </div>
  </div>
  
  <?php if ($page['footer'] || $page['show_logo']): ?>
  <footer id="main-footer">
    <div class="footer-content">
      <?php print render($distributors); ?>
		  <?php print render($page['footer']); ?>
  	</div>
 </footer>
 <?php endif; ?>
</div>

<script type="text/javascript" src="http://assets.pinterest.com/js/pinit.js"></script>

