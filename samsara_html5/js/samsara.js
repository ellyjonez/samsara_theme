/** 
 * @file
 * General JS file for Samsara theme.
 */

// Namespace jQuery
(function ($) {

  /**
   * Generic behvior for applying things once.
   */
  Drupal.behaviors.samsaraOnce = {
    attach: function (context, settings) {
      $('body:not(.samsara-processed)', context).each(function () {
        $('body').addClass('samsara-processed');        
      });

      $('.view-samsara-filming-locations .view-content .item-list').each(function(i,v) { 
        $(this).addClass((i % 2) ? 'right' : 'left')
      });
      
      // $(window).scroll(function(e){
      //         if (window.scrollY >= 100) {
      //           $('#main-header').addClass('header-fixed');
      //         }
      //         else {
      //           $('#main-header').removeClass('header-fixed');
      //         }
      //       });
    }
  };

  $(document).ready(function() {

    //Some really ugly hacking due to safari is the new ie
    isSafari3 = false;
    if(window.devicePixelRatio) { isSafari3 = true };
    
    if(isSafari3 == true) {
     $('#page').addClass("safari");
      
    }

    // jScrollPanes AFTER all images have loaded
    $(window).load(function() {
      $('#onecol_left').jScrollPane({ reinitialiseOnImageLoad: true });
    });
       
    //Map view buttons toggle
    $('#map-view, #col_close').click(function() {
      $('.twitter').remove();
      $('#map-view').addClass('active');
      $('#site-view').removeClass('active');
      $('.samsara-twocol-threecol #main-section, .twocol-bricks #main-section').hide("slide", { direction: "down" }, 1100);
      $('#main-section #onecol_left .inner, #main-section #onecol_left .inner .jspContainer').hide("drop", { direction: "left" }, 300);
      $('#main-section #onecol_left').hide("slide", { direction: "left" }, 1100);
      $('.legend').fadeIn('slow'); 
    });
      
    $('#site-view').click(function() {
      $('#site-view').addClass('active');
      $('#map-view').removeClass('active');
      $('.samsara-twocol-threecol #main-section, .twocol-bricks #main-section').show("slide", { direction: "down" }, 1100);  
      $('#main-section #onecol_left .inner, #main-section #onecol_left .jspContainer').show("drop", { direction: "left" }, 300);
      $('#main-section #onecol_left').show("slide", { direction: "left" }, 1100);
      $('.front .legend, .samsara-twocol-threecol .legend').fadeOut('slow'); 
    }); 
    
    //Hovers for Baraka locations view
    $(".view-baraka-about-photo-grid .item-wrapper").hover(
      function () {
        $(this).find('h3 a').fadeIn();
      },
      function () {
        $(this).find('h3 a').fadeOut();
      }
    );
    
    //Replace form value in email subscribe in sidebars
    var email = 'Email address';
    $('.pane-sidebar-subscribe #mce-EMAIL').val(email);
   
   //Disappear hawaii placeholder thing
    $('#OpenLayers\\.Geometry\\.Point_360').hide();
  });
   
}(jQuery));