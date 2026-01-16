<?php
/**
 * @file views-view-unformatted.tpl.php
 * Default simple view template to display a list of rows.
 *
 * @ingroup views_templates
 *<?php if (!empty($title)): ?>
 *  <h3><?php print $title; ?></h3>
 *<?php endif; ?>
 */
?>

<?php foreach ($rows as $id => $row): ?>
	
	<?php //Check for First Item in Group
	    
		$string = $classes_array[$id];	
		$find = 'views-row-first';
		$position = strpos($string, $find);
		if ($position === false){	
		}
		else{	
			//Let's Break Up this View and create some Columns, 
			//Will breaks the Columns at Argentina and Indonesia
			//There's probably a better way to do this :-(
			
			if(!empty($title) && $title == 'Argentina') { 
				print '<div class="column column-left">';
			}
			if(!empty($title) && $title == 'Israel') { 
				print '<div class="column column-right">';
			}	
		    print '<div class="country-wrapper"">';
			if(!empty($title)) { 
				print '<h3>'. $title . '</h3>';
			}
		}
	?>
	
	<div class="<?php print $classes_array[$id]; ?>">
    	<?php print $row; ?>
	</div>
	
	<?php  //Check for Last Item in Group
	
		$string = $classes_array[$id];	
		$find = 'views-row-last';
		$position = strpos($string, $find);
		if ($position === false){	
		}
		else{ 
			//Will breaks the Columns at India and Thailand
			//There's probably a better way to do this :-(
			
		    print '</div>';
			if(!empty($title) && $title == 'Iran') { 
				print '</div>';
			}
			if(!empty($title) && $title == 'Vatican City') { 
				print '</div>';
			}
		}
	?>
  
<?php endforeach; ?>
