// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

package org.kde.kalm;

import android.view.WindowManager;
import org.qtproject.qt.android.bindings.QtActivity;

/**
 * Custom Activity that keeps the screen on during the app's lifetime.
 *
 * This uses FLAG_KEEP_SCREEN_ON which requires no special permissions and works without root.
 * See https://developer.android.com/develop/background-work/background-tasks/awake/screen-on
 * VLC switched from deprecated WakeLocks to this approach in 2012.
 */
public class KalmApplication extends QtActivity {
    @Override
    public void onCreate(android.os.Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
    }
}
