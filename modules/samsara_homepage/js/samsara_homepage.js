(function ($) {
  Drupal.behaviors.samsara_homepage = {
    attach: function(context, settings) {
      $('.pane-samsara-homepage-video img').click(function() {
        var vID = $(this).data().vid;
        var content = '<iframe src="https://player.vimeo.com/video/' + vID + '?title=0&amp;byline=0&amp;portrait=0&amp;color=da9315&amp;autoplay=1" width="940" height="378" frameborder="0" webkitAllowFullScreen mozallowfullscreen allowFullScreen></iframe>';
        $(this).hide().parent().html(content);
      });

      $('#teaser-link').click(function() {
        showVideo();
      });

      $('#teaser-wrapper .close').click(function() {
        closeVideo();
      });

      function showVideo() {
        var height = $('.pane-samsara-homepage-slider').height();
        var content = '<iframe src="https://player.vimeo.com/video/46273869?title=0&amp;byline=0&amp;portrait=0&amp;color=da9315&amp;autoplay=1" width="100%" height="'+ height +'" frameborder="0" webkitAllowFullScreen mozallowfullscreen allowFullScreen></iframe>';
        $('#teaser-wrapper .inside').html(content);
        $('#teaser-wrapper').fadeIn(500, function() {
          $('#block-block-2').hide();
        });
      }

      function closeVideo() {
        $('#teaser-wrapper .inside').html('');
        $('#teaser-wrapper').fadeOut(500, function() {
          $('#block-block-2').show();
        });
      }

      //draw the slider on load
      redrawSlider();
      var resizeTimer;
      $(window).resize(function() {
          clearTimeout(resizeTimer);
          resizeTimer = setTimeout(redrawSlider, 100);
      });

      function redrawSlider() {
        var imgHeight = ($('#slider li.active img').height() > 0) ? $('#slider li.active img').height() : $('.pane-samsara-homepage-slider #slider').height();
        if (imgHeight > 0) {
          $('.pane-samsara-homepage-slider').height(imgHeight);
        }
        //$('#slider li').width($('.pane-samsara-homepage-slider').width());
        //$('.pane-samsara-homepage-slider #slider-content').css('paddingTop', imgHeight * 0.45)
      };

      $("ul#slider").cycle({
      	fx: 'fade',
      	pause: 1,
      	prev: '#prev',
      	next: '#next',
      	before: function(){
          $(this).parent().find('li.active').removeClass();
        },
        after: function(){
          $(this).addClass('active');
          //redrawSlider();
        }
      });

      $('#mce-EMAIL').bind('focus', 'click', function() {
        if ($(this).val() == $(this).data().default) {
          $(this).val('');
        }
      });

      $('#mce-EMAIL').blur(function() {
        if ($(this).val() == '') {
          $(this).val($(this).data().default);
        }
      })

      //var slider = $('#slider');
      // $('#slider-wrapper #prev').click(function() {
      //        slideSwitch('prev');
      //       });
      //
      //       $('#slider-wrapper #next').click(function() {
      //         slideSwitch('next');
      //       });

      // function slideSwitch(direction) {
      //         var next = '';
      //         var active = $('#slider li.active');
      //
      //         if (direction == 'prev') {
      //           next = active.prev();
      //         }
      //         else {
      //           next = active.next();
      //         }
      //
      //         if (next.length) {
      //           active.addClass('last-active');
      //
      //           next
      //             .css({opacity: 0.0})
      //             .addClass('active')
      //             .animate({opacity: 1.0}, 500, function() {
      //               active.removeClass('active last-active');
      //               redrawSlider();
      //             });
      //         }
      //       }

    }
  }
})(jQuery);
