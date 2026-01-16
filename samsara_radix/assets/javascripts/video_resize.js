(function($) {
  Drupal.behaviors.samsaraVideoResize = {
    attach: function(context, settings) {

      $(window).load(function() {

        // Resize Youtube (and Vimeo) Videos. By Chris Coyier & tweaked by Mathias Bynens
        $(function() {

          // Find all YouTube/Vimeo videos
          var $allVideos = $("iframe[src^='//player.vimeo.com'], iframe[src^='//www.youtube.com']"),

              // The element that is fluid width
              $fluidEl = $(".field-item");

          // Figure out and save aspect ratio for each video
          $allVideos.each(function() {

            $(this).data('aspectRatio', this.height / this.width)

            // and remove the hard coded width/height
            .removeAttr('height').removeAttr('width');

          });


          // When the window is resized
          $(window).resize(function() {

            $fluidEl = $(".field-item");
            var newWidth = $fluidEl.width();

            // Resize all videos according to their own aspect ratio
            $allVideos.each(function() {

              var $el = $(this);
              $el.width(newWidth).height(newWidth * $el.data('aspectRatio'));

            });

            // Kick off one resize to fix all videos on page load
          }).resize();


        });

      });


      // Do video resizing on videos in colorboxes!

      $(document).bind('cbox_complete', function(){

         $(function() {

            // Find all YouTube/Vimeo videos
            var $allVideos = $("iframe[src^='//player.vimeo.com'], iframe[src^='//www.youtube.com']"),

                // The element that is fluid width
                $fluidEl = $("#cboxLoadedContent");

            // Figure out and save aspect ratio for each video
            $allVideos.each(function() {

              $(this).data('aspectRatio', this.height / this.width)

              // and remove the hard coded width/height
              .removeAttr('height').removeAttr('width');

            });

             // When the window is resized
              $(window).resize(function() {

                $fluidEl = $("#cboxLoadedContent");
                var newWidth = $fluidEl.width();

                // Resize all videos according to their own aspect ratio
                $allVideos.each(function() {

                  var $el = $(this);
                  $el.width(newWidth).height(newWidth * $el.data('aspectRatio'));

                });

                // Resize the damned colorbox

                $('.media-vimeo-video').colorbox.resize();

                // Kick off one resize to fix all videos on page load
              }).resize();

          });

      });

    }
  }
})(jQuery);
