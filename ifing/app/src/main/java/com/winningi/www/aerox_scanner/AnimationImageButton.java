package com.winningi.www.aerox_scanner;

import android.content.Context;
import android.util.AttributeSet;
import android.view.animation.AlphaAnimation;
import android.view.animation.AnimationSet;
import android.view.animation.RotateAnimation;
import android.view.animation.ScaleAnimation;
import android.view.animation.TranslateAnimation;
import androidx.appcompat.widget.n;
import i2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class AnimationImageButton extends n {
    private int g;
    private AnimationSet h;

    class a implements Runnable {
        a() {
        }

        @Override // java.lang.Runnable
        public void run() {
            if (AnimationImageButton.this.getVisibility() == 0 && AnimationImageButton.this.isEnabled()) {
                AnimationImageButton animationImageButton = AnimationImageButton.this;
                animationImageButton.h = animationImageButton.d();
                AnimationImageButton animationImageButton2 = AnimationImageButton.this;
                animationImageButton2.startAnimation(animationImageButton2.h);
            }
        }
    }

    class b implements Runnable {
        b() {
        }

        @Override // java.lang.Runnable
        public void run() {
            AnimationImageButton.this.clearAnimation();
        }
    }

    class c implements Runnable {
        c() {
        }

        @Override // java.lang.Runnable
        public void run() {
            if (AnimationImageButton.this.isEnabled()) {
                AnimationImageButton animationImageButton = AnimationImageButton.this;
                animationImageButton.h = animationImageButton.d();
                AnimationImageButton animationImageButton2 = AnimationImageButton.this;
                animationImageButton2.startAnimation(animationImageButton2.h);
            }
        }
    }

    class d implements Runnable {
        d() {
        }

        @Override // java.lang.Runnable
        public void run() {
            AnimationImageButton.this.clearAnimation();
        }
    }

    class e implements Runnable {
        e() {
        }

        @Override // java.lang.Runnable
        public void run() {
            AnimationImageButton animationImageButton = AnimationImageButton.this;
            animationImageButton.h = animationImageButton.d();
            AnimationImageButton animationImageButton2 = AnimationImageButton.this;
            animationImageButton2.startAnimation(animationImageButton2.h);
        }
    }

    class f implements Runnable {
        f() {
        }

        @Override // java.lang.Runnable
        public void run() {
            AnimationImageButton.this.clearAnimation();
        }
    }

    class g implements Runnable {
        g() {
        }

        @Override // java.lang.Runnable
        public void run() {
            if (AnimationImageButton.this.isAttachedToWindow()) {
                AnimationImageButton.this.setClickable(true);
            }
        }
    }

    public AnimationImageButton(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.g = context.obtainStyledAttributes(attributeSet, p.a).getInt(p.b, 0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public AnimationSet d() {
        AnimationSet animationSet = new AnimationSet(true);
        if (this.g != -1) {
            if (isEnabled() && this.g == 0) {
                AlphaAnimation alphaAnimation = new AlphaAnimation(0.5f, 1.0f);
                alphaAnimation.setDuration(700L);
                alphaAnimation.setRepeatMode(2);
                alphaAnimation.setRepeatCount(-1);
                animationSet.addAnimation(alphaAnimation);
                return animationSet;
            }
            if (isEnabled() && this.g == 1) {
                float width = getWidth() / 2.0f;
                float height = getHeight() / 2.0f;
                ScaleAnimation scaleAnimation = new ScaleAnimation(1.0f, 0.6f, 1.0f, 0.6f, width, height);
                ScaleAnimation scaleAnimation2 = new ScaleAnimation(1.0f, 1.6f, 1.0f, 1.6f, width, height);
                ScaleAnimation scaleAnimation3 = new ScaleAnimation(1.0f, 0.9f, 1.0f, 0.9f, width, height);
                ScaleAnimation scaleAnimation4 = new ScaleAnimation(1.0f, 1.1f, 1.0f, 1.1f, width, height);
                RotateAnimation rotateAnimation = new RotateAnimation(0.0f, 360.0f, 1, 0.5f, 1, 0.5f);
                rotateAnimation.setStartOffset(100);
                rotateAnimation.setDuration(350L);
                scaleAnimation.setStartOffset(450);
                scaleAnimation.setDuration(350L);
                scaleAnimation2.setStartOffset(800);
                scaleAnimation2.setDuration(250L);
                scaleAnimation3.setStartOffset(1050);
                scaleAnimation3.setDuration(150L);
                scaleAnimation4.setStartOffset(1200);
                scaleAnimation4.setDuration(100L);
                animationSet.addAnimation(rotateAnimation);
                animationSet.addAnimation(scaleAnimation);
                animationSet.addAnimation(scaleAnimation2);
                animationSet.addAnimation(scaleAnimation3);
                animationSet.addAnimation(scaleAnimation4);
                return animationSet;
            }
            if (isEnabled() && this.g == 2) {
                float width2 = getWidth() / 2.0f;
                float height2 = getHeight() / 2.0f;
                ScaleAnimation scaleAnimation5 = new ScaleAnimation(1.0f, 0.6f, 1.0f, 0.6f, width2, height2);
                ScaleAnimation scaleAnimation6 = new ScaleAnimation(1.0f, 1.6f, 1.0f, 1.6f, width2, height2);
                ScaleAnimation scaleAnimation7 = new ScaleAnimation(1.0f, 0.9f, 1.0f, 0.9f, width2, height2);
                ScaleAnimation scaleAnimation8 = new ScaleAnimation(1.0f, 1.1f, 1.0f, 1.1f, width2, height2);
                RotateAnimation rotateAnimation2 = new RotateAnimation(0.0f, 360.0f, 1, 0.5f, 1, 0.5f);
                rotateAnimation2.setStartOffset(300);
                rotateAnimation2.setDuration(350L);
                scaleAnimation5.setStartOffset(650);
                scaleAnimation5.setDuration(350L);
                scaleAnimation6.setStartOffset(1000);
                scaleAnimation6.setDuration(250L);
                scaleAnimation7.setStartOffset(1250);
                scaleAnimation7.setDuration(150L);
                scaleAnimation8.setStartOffset(1400);
                scaleAnimation8.setDuration(100L);
                animationSet.addAnimation(rotateAnimation2);
                animationSet.addAnimation(scaleAnimation5);
                animationSet.addAnimation(scaleAnimation6);
                animationSet.addAnimation(scaleAnimation7);
                animationSet.addAnimation(scaleAnimation8);
                return animationSet;
            }
            if (isEnabled() && this.g == 3) {
                float width3 = getWidth() / 2.0f;
                float height3 = getHeight() / 2.0f;
                ScaleAnimation scaleAnimation9 = new ScaleAnimation(1.0f, 1.5f, 1.0f, 1.5f, width3, height3);
                ScaleAnimation scaleAnimation10 = new ScaleAnimation(1.0f, 0.6f, 1.0f, 0.6f, width3, height3);
                ScaleAnimation scaleAnimation11 = new ScaleAnimation(1.0f, 1.1f, 1.0f, 1.1f, width3, height3);
                ScaleAnimation scaleAnimation12 = new ScaleAnimation(1.0f, 0.9f, 1.0f, 0.9f, width3, height3);
                RotateAnimation rotateAnimation3 = new RotateAnimation(0.0f, 20.0f, 1, 0.5f, 1, 0.5f);
                RotateAnimation rotateAnimation4 = new RotateAnimation(20.0f, -20.0f, 1, 0.5f, 1, 0.5f);
                RotateAnimation rotateAnimation5 = new RotateAnimation(-20.0f, 0.0f, 1, 0.5f, 1, 0.5f);
                long j = 100;
                rotateAnimation3.setStartOffset(j);
                rotateAnimation3.setDuration(175L);
                rotateAnimation4.setStartOffset(275);
                rotateAnimation4.setDuration(175L);
                rotateAnimation5.setStartOffset(400);
                rotateAnimation5.setDuration(150L);
                scaleAnimation9.setStartOffset(j);
                scaleAnimation9.setDuration(350L);
                scaleAnimation10.setStartOffset(450);
                scaleAnimation10.setDuration(250L);
                scaleAnimation11.setStartOffset(700);
                scaleAnimation11.setDuration(150L);
                scaleAnimation12.setStartOffset(850);
                scaleAnimation12.setDuration(100L);
                animationSet.addAnimation(rotateAnimation3);
                animationSet.addAnimation(rotateAnimation4);
                animationSet.addAnimation(rotateAnimation5);
                animationSet.addAnimation(scaleAnimation9);
                animationSet.addAnimation(scaleAnimation10);
                animationSet.addAnimation(scaleAnimation11);
                animationSet.addAnimation(scaleAnimation12);
                return animationSet;
            }
            if (isEnabled() && this.g == 4) {
                float width4 = getWidth() / 2.0f;
                float height4 = getHeight() / 2.0f;
                ScaleAnimation scaleAnimation13 = new ScaleAnimation(1.0f, 1.4f, 1.0f, 1.4f, width4, height4);
                ScaleAnimation scaleAnimation14 = new ScaleAnimation(1.0f, 0.7f, 1.0f, 0.7f, width4, height4);
                ScaleAnimation scaleAnimation15 = new ScaleAnimation(1.0f, 1.1f, 1.0f, 1.1f, width4, height4);
                ScaleAnimation scaleAnimation16 = new ScaleAnimation(1.0f, 0.94f, 1.0f, 0.94f, width4, height4);
                RotateAnimation rotateAnimation6 = new RotateAnimation(0.0f, 20.0f, 1, 0.5f, 1, 0.5f);
                RotateAnimation rotateAnimation7 = new RotateAnimation(20.0f, -20.0f, 1, 0.5f, 1, 0.5f);
                RotateAnimation rotateAnimation8 = new RotateAnimation(-20.0f, 0.0f, 1, 0.5f, 1, 0.5f);
                long j2 = 200;
                rotateAnimation6.setStartOffset(j2);
                rotateAnimation6.setDuration(175L);
                rotateAnimation7.setStartOffset(375);
                rotateAnimation7.setDuration(175L);
                rotateAnimation8.setStartOffset(500);
                rotateAnimation8.setDuration(150L);
                scaleAnimation13.setStartOffset(j2);
                scaleAnimation13.setDuration(350L);
                scaleAnimation14.setStartOffset(550);
                scaleAnimation14.setDuration(250L);
                scaleAnimation15.setStartOffset(800);
                scaleAnimation15.setDuration(150L);
                scaleAnimation16.setStartOffset(950);
                scaleAnimation16.setDuration(100L);
                animationSet.addAnimation(rotateAnimation6);
                animationSet.addAnimation(rotateAnimation7);
                animationSet.addAnimation(rotateAnimation8);
                animationSet.addAnimation(scaleAnimation13);
                animationSet.addAnimation(scaleAnimation14);
                animationSet.addAnimation(scaleAnimation15);
                animationSet.addAnimation(scaleAnimation16);
                return animationSet;
            }
            if (isEnabled() && this.g == 5) {
                AlphaAnimation alphaAnimation2 = new AlphaAnimation(0.5f, 1.0f);
                alphaAnimation2.setDuration(700L);
                alphaAnimation2.setRepeatMode(2);
                alphaAnimation2.setRepeatCount(-1);
                TranslateAnimation translateAnimation = new TranslateAnimation(0.0f, 0.0f, getHeight() * (-0.2f), getHeight() * 0.2f);
                translateAnimation.setStartOffset(0L);
                translateAnimation.setDuration(700L);
                translateAnimation.setRepeatMode(2);
                translateAnimation.setRepeatCount(-1);
                animationSet.addAnimation(alphaAnimation2);
                animationSet.addAnimation(translateAnimation);
                return animationSet;
            }
            if (isEnabled() && this.g == 6) {
                AlphaAnimation alphaAnimation3 = new AlphaAnimation(0.4f, 1.0f);
                alphaAnimation3.setDuration(700L);
                alphaAnimation3.setRepeatMode(2);
                alphaAnimation3.setRepeatCount(-1);
                ScaleAnimation scaleAnimation17 = new ScaleAnimation(0.9f, 1.0f, 0.9f, 1.0f, 1, 0.5f, 1, 0.5f);
                scaleAnimation17.setDuration(700L);
                scaleAnimation17.setRepeatMode(2);
                scaleAnimation17.setRepeatCount(-1);
                animationSet.addAnimation(alphaAnimation3);
                animationSet.addAnimation(scaleAnimation17);
            }
        }
        return animationSet;
    }

    @Override // android.view.View
    protected void dispatchSetPressed(boolean z) {
        super.dispatchSetPressed(z);
        if (z || !isClickable()) {
            return;
        }
        setClickable(false);
        postDelayed(new g(), 500L);
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        post(new a());
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        post(new b());
    }

    public void setCustomType(int i) {
        this.g = i;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        if (z) {
            post(new e());
        } else {
            post(new f());
        }
    }

    @Override // android.widget.ImageView, android.view.View
    public void setVisibility(int i) {
        super.setVisibility(i);
        if (i == 0) {
            post(new c());
        } else {
            post(new d());
        }
    }
}
