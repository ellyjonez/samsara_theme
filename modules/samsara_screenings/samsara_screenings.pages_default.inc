<?php
/**
 * @file
 * samsara_screenings.pages_default.inc
 */

/**
 * Implements hook_default_page_manager_pages().
 */
function samsara_screenings_default_page_manager_pages() {
  $page = new stdClass();
  $page->disabled = FALSE; /* Edit this to true to make a default page disabled initially */
  $page->api_version = 1;
  $page->name = 'samsara_screenings';
  $page->task = 'page';
  $page->admin_title = 'Samsara Screenings';
  $page->admin_description = '';
  $page->path = 'samsara/screenings';
  $page->access = array();
  $page->menu = array(
    'type' => 'normal',
    'title' => 'Screenings',
    'name' => 'main-menu',
    'weight' => '0',
    'parent' => array(
      'type' => 'none',
      'title' => '',
      'name' => 'navigation',
      'weight' => '0',
    ),
  );
  $page->arguments = array();
  $page->conf = array(
    'admin_paths' => FALSE,
  );
  $page->default_handlers = array();
  $handler = new stdClass();
  $handler->disabled = FALSE; /* Edit this to true to make a default handler disabled initially */
  $handler->api_version = 1;
  $handler->name = 'page_samsara_screenings_panel_context';
  $handler->task = 'page';
  $handler->subtask = 'samsara_screenings';
  $handler->handler = 'panel_context';
  $handler->weight = 0;
  $handler->conf = array(
    'title' => 'Panel',
    'no_blocks' => 0,
    'pipeline' => 'standard',
    'css_id' => '',
    'css' => '.country { display: inline-block; float: left; width: 120px; }',
    'contexts' => array(),
    'relationships' => array(),
    'body_classes_to_remove' => '',
    'body_classes_to_add' => '',
  );
  $display = new panels_display();
  $display->layout = 'samsara_twocol_threecol';
  $display->layout_settings = array();
  $display->panel_settings = array(
    'style_settings' => array(
      'default' => NULL,
      'middle' => NULL,
      'content' => NULL,
      'main_content' => NULL,
      'top-left' => NULL,
      'top-right' => NULL,
      'left' => NULL,
      'right' => NULL,
      'center' => NULL,
    ),
    'top-left' => array(
      'style' => 'tabs',
    ),
  );
  $display->cache = array();
  $display->title = 'SAMSARA Theaters';
  $display->content = array();
  $display->panels = array();
    $pane = new stdClass();
    $pane->pid = 'new-1';
    $pane->panel = 'left';
    $pane->type = 'share';
    $pane->subtype = 'share';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array();
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 0;
    $pane->locks = array();
    $display->content['new-1'] = $pane;
    $display->panels['left'][0] = 'new-1';
    $pane = new stdClass();
    $pane->pid = 'new-2';
    $pane->panel = 'top-left';
    $pane->type = 'custom';
    $pane->subtype = 'custom';
    $pane->shown = FALSE;
    $pane->access = array();
    $pane->configuration = array(
      'admin_title' => 'Release Dates',
      'title' => 'Release Dates',
      'body' => '<table class="views-table">
  <tr><th>Country</th><th>Date</th></tr>
  <tr><td>United States</td><td>August 24, 2012</td></tr>
  <tr><td>Germany</td><td>August 23, 2012</td></tr>
  <tr><td><a href="https://twitter.com/SamsaraFilmUK">United Kingdom</a></td><td>August 31, 2012</td></tr>
  <tr><td>Czech Republic</td><td>October 25, 2012</td></tr>
  <tr><td>Canada</td><td>October, 2012</td>
  <tr><td>Australia & New Zealand</td><td>December, 2012</td></tr>
  <tr><td>Poland</td><td>To Be Announced</td></tr>
</table>
<br /><br />
<p><a class="tk-prenton" href="http://twitter.com/SamsaraFilm">Follow us on Twitter</a> or <a href="http://facebook.com/SamsaraFilm">Facebook</a> for more release dates as they are confirmed.</p>
',
      'format' => 'full_html',
      'substitute' => TRUE,
    );
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 0;
    $pane->locks = array();
    $display->content['new-2'] = $pane;
    $display->panels['top-left'][0] = 'new-2';
    $pane = new stdClass();
    $pane->pid = 'new-3';
    $pane->panel = 'top-left';
    $pane->type = 'views_panes';
    $pane->subtype = 'screenings-panel_pane_2';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array(
      'override_title' => 1,
      'override_title_text' => 'United States',
    );
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 1;
    $pane->locks = array();
    $display->content['new-3'] = $pane;
    $display->panels['top-left'][1] = 'new-3';
    $pane = new stdClass();
    $pane->pid = 'new-4';
    $pane->panel = 'top-left';
    $pane->type = 'custom';
    $pane->subtype = 'custom';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array(
      'admin_title' => 'International',
      'title' => 'International',
      'body' => '<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="50%">
<h2>Germany: Opens August 23</h2>
</td>
<td class="dist-logo" width="50%">
<a href="http://barakasamsara.de"><img src="/sites/all/themes/samsara_html5/images/dist-logos-small/busch.png"></a>
</td>
</tr>
</table>
<p class="prenton-tk">Visit <a href="http://barakasamsara.de">http://barakasamsara.de</a>  and follow the <a href="https://www.facebook.com/SamsaraDerFilm">SAMSARA Deutsch Facebook</a> for more information</p>
</div>

<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="50%">
<h2>United Kingdom: Opens Aug 31</h2>
</td>
<td class="dist-logo" width="50%">
<a href="http://arrowfilms.co.uk"><img src="/sites/all/themes/samsara_html5/images/dist-logos-small/arrow.png"></a>
</td>
</tr>
</table>
<p class="prenton-tk">Find UK screenings on <a href="http://www.findanyfilm.com/Samsara~48196">FindAnyFilm.com</a> and follow the <a href="https://www.twitter.com/SamsaraFilmUK">SAMSARA UK Twitter</a> for more information</p>
</div>

<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="70%">
<h2>Canada: Opens in October</h2>
</td>
<td class="dist-logo" width="20%">
<a href="http://arrowfilms.co.uk"><img src="/sites/all/themes/samsara_html5/images/dist-logos-small/eone.png"></a>
</td>
</tr>
</table>

</div>

<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="50%">
<h2>Czech Republic: Opens October 25</h2>
</td>
<td class="dist-logo" width="50%">
<a href="http://arrowfilms.co.uk"><img src="/sites/all/themes/samsara_html5/images/dist-logos-small/dcinema.png"></a>
</td>
</tr>
</table>
</div>


<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="50%">
<h2>Poland: Opens in October</h2>
</td>
<td class="dist-logo" width="50%">
<img src="/sites/all/themes/samsara_html5/images/dist-logos-small/hagi.png">
</td>
</tr>
</table>
</div>

<div class="dist">
<table class="dist-title-table">
<tr>
<td class="dist-country" width="50%">
<h2>Australia &amp; New Zealand: Opens in December</h2>
</td>
<td class="dist-logo" width="50%">
<img src="/sites/all/themes/samsara_html5/images/dist-logos-small/hopscotch.png">
</td>
</tr>
</table>
</div>
',
      'format' => 'full_html',
      'substitute' => TRUE,
    );
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 2;
    $pane->locks = array();
    $display->content['new-4'] = $pane;
    $display->panels['top-left'][2] = 'new-4';
    $pane = new stdClass();
    $pane->pid = 'new-5';
    $pane->panel = 'top-left';
    $pane->type = 'views_panes';
    $pane->subtype = 'screenings_past_screenings-panel_pane_2';
    $pane->shown = FALSE;
    $pane->access = array();
    $pane->configuration = array();
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 3;
    $pane->locks = array();
    $display->content['new-5'] = $pane;
    $display->panels['top-left'][3] = 'new-5';
    $pane = new stdClass();
    $pane->pid = 'new-6';
    $pane->panel = 'top-right';
    $pane->type = 'sidebar_twitter';
    $pane->subtype = 'sidebar_twitter';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array();
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 0;
    $pane->locks = array();
    $display->content['new-6'] = $pane;
    $display->panels['top-right'][0] = 'new-6';
    $pane = new stdClass();
    $pane->pid = 'new-7';
    $pane->panel = 'top-right';
    $pane->type = 'sidebar_facebook';
    $pane->subtype = 'sidebar_facebook';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array();
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 1;
    $pane->locks = array();
    $display->content['new-7'] = $pane;
    $display->panels['top-right'][1] = 'new-7';
    $pane = new stdClass();
    $pane->pid = 'new-8';
    $pane->panel = 'top-right';
    $pane->type = 'sidebar_subscribe';
    $pane->subtype = 'sidebar_subscribe';
    $pane->shown = TRUE;
    $pane->access = array();
    $pane->configuration = array(
      'override_title' => 0,
      'override_title_text' => '',
    );
    $pane->cache = array();
    $pane->style = array(
      'settings' => NULL,
    );
    $pane->css = array();
    $pane->extras = array();
    $pane->position = 2;
    $pane->locks = array();
    $display->content['new-8'] = $pane;
    $display->panels['top-right'][2] = 'new-8';
  $display->hide_title = PANELS_TITLE_FIXED;
  $display->title_pane = '0';
  $handler->conf['display'] = $display;
  $page->default_handlers[$handler->name] = $handler;
  $pages['samsara_screenings'] = $page;

  return $pages;

}
