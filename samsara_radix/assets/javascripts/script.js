/**
 * @file
 * Custom scripts for theme.
 */

(function ($) {


  $(document).ready(function() {

   // Make video page view play buttons link to colorbox popup
   $("#video-page .view-videos .media-colorbox, .view-homepage-updates .media-colorbox").append('<span class="play-button"><i class="fa fa-play-circle fa-4x"></i></span>')

   // Buncha height matching
   $("#video-page .view-videos .thumbnail").matchHeight();

   $(".view-samsara-credits .thumbnail").matchHeight();

   $(".view-baraka-about-photo-grid .thumbnail").matchHeight();

   // Set column heights on map pages to match window height
   if ($(window).width() > 480) {
    }


   function setHeight() {
       windowHeight = $(window).innerHeight() - 70;
       $('.node-type-location .col-under, .node-type-location .col-over, .node-type-location #leaflet-map, .page-samsara-locations .col-under, .page-samsara-locations .col-over, .page-samsara-locations #leaflet-map, .page-baraka-locations .col-over, .page-baraka-locations .col-under, .page-baraka-locations #leaflet-map').css('height', windowHeight);
     };
     setHeight();

     $(window).resize(function() {
       setHeight();
     });

  });


})(jQuery);
