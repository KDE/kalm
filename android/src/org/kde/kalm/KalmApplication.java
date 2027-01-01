// SPDX-FileCopyrightText: 2027 Plata Hill <plata.hill@kdemail.net>
// SPDX-License-Identifier: LGPL-2.1-or-later

package org.kde.kalm;

import android.view.WindowManager;
import org.qtproject.qt.android.bindings.QtActivity;

/**
 * Custom Activity that keeps the screen on during the app's lifetime.
 */
public class KalmApplication extends QtActivity {
    @Override
    public void onCreate(android.os.Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
    }
}
