VoiceModX
=========

A patched build of **VoiceMod** with the paid voice packs, soundboard slots
and Pro effects unlocked. Same UI, same audio engine, same drivers — the
license check and entitlement gating are the only things that differ.

.. image:: https://img.shields.io/badge/price-free-brightgreen
   :alt: Free
.. image:: https://img.shields.io/badge/platform-Windows%2010%2F11-blue
   :alt: Platform: Windows 10/11
.. image:: https://img.shields.io/badge/status-community%20build-yellow
   :alt: Status: Community build
.. image:: https://img.shields.io/badge/license-MIT-lightgrey
   :alt: License: MIT

.. contents::
   :depth: 2
   :local:

Overview
--------

VoiceModX is a community-patched distribution of VoiceMod. It installs the
official audio engine and virtual driver, then replaces the entitlement check
so that Pro voice packs, the full soundboard, and Pro-only effects are
available without a subscription.

What this is **not**: it is not a fork, not a rewrite, and not a separate
voice changer. The binary is the upstream one, patched. If the upstream
releases a new version, this build needs to be re-patched against it.

.. warning::

   VoiceModX is an unofficial, community-maintained build. It is not
   affiliated with, endorsed by, or supported by VoiceMod or its developer.
   Patching commercial software may violate its EULA in your jurisdiction.
   You are solely responsible for how you use this software.

Release
-------

**The only official download link is the GitHub release:**

`https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion <https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion>`_

The release page always hosts the latest stable archive. There are no other
official mirrors — if you got the archive anywhere else, it is not from us.

1. Open the `release page <https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion>`_.
2. **Download the archive** (``VoiceModX.zip``) and **extract it** to any
   folder of your choice. Avoid ``Program Files`` — the app writes its
   config next to the executable.
3. **Run ``VoiceModX.exe`` as administrator** (right-click → *Run as
   administrator*). Administrator rights are required for the virtual audio
   driver to register.
4. **Reboot once** so the driver registers cleanly.

.. note::

   The release page always points to the **latest stable build**.
   Do not download VoiceModX from third-party mirrors, as those builds may be
   modified or unsafe.

Features
--------

**Unlocked**

- **All voice packs** — the full Pro catalog, not just the free rotation.
- **Full soundboard** — no slot limit, no 5-sound cap.
- **Pro effects** — reverb, pitch, formant and the "advanced" effect chain.
- **Voice AI presets** — the AI voice list normally gated behind Pro.
- **No account required** — the login/entitlement step is bypassed.
- **No telemetry** — the upstream analytics calls are stripped.

**Kept intact**

- Official virtual audio driver (``VoiceMod Virtual Audio Device``).
- Real-time voice changer engine and low-latency path.
- Hotkey system and per-app routing.
- The original UI, unchanged.

**Not included**

- No bundled malware, no miners, no "installer wrappers."
- No fake update prompts, no ad redirects.

Installation
------------

1. **Uninstall any existing VoiceMod installation first.** Control Panel →
   Programs → VoiceMod → Uninstall. Leftover drivers cause audio routing
   issues.
2. Open the `release page <https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion>`_.
3. **Download the archive** (``VoiceModX.zip``) and **extract it** to any
   folder of your choice. Avoid ``Program Files`` — the app writes its
   config next to the executable.
4. **Run ``VoiceModX.exe`` as administrator** (right-click → *Run as
   administrator*). Administrator rights are required for the virtual audio
   driver to register.
5. **Reboot once** so the driver registers cleanly.
6. Launch VoiceModX, pick your input/output devices, and select
   ``VoiceMod Virtual Audio Device`` in the app you want to route through it.

.. note::

   The archive is unsigned. Windows SmartScreen will warn you — that is
   expected for a community build. Verify the SHA-256 checksum published
   alongside each release before running it.

   Do not download VoiceModX from third-party mirrors. The release page is
   the only official source.

Usage
-----

1. Launch VoiceModX.
2. Select a voice from the full catalog (Pro packs are now selectable).
3. Open the **Soundboard** tab — all slots are unlocked.
4. Set the hotkey to toggle voice changing, and route your target app's
   microphone input to the virtual device.
5. Keep the app running in the tray — closing it releases the driver.

.. code-block:: text

   +--------------------------------------------------------------+
   |  VoiceModX                                    [ tray ]      |
   |--------------------------------------------------------------|
   |  Voice          [ Deep Voice        v]   [ Pro ]            |
   |  Soundboard     [ 24 / 24 slots     ]    [ open ]           |
   |  Effects        [x] Reverb  [x] Pitch  [x] Formant          |
   |  Hotkey         [ Ctrl+Shift+V ]                            |
   |--------------------------------------------------------------|
   |  Input:  Microphone (Realtek)                               |
   |  Output: VoiceMod Virtual Audio Device                      |
   +--------------------------------------------------------------+

Requirements
------------

- Windows 10 / 11 (64-bit)
- Administrator rights (driver installation)
- A working microphone
- No VoiceMod account or subscription

Configuration
-------------

Settings live in ``%APPDATA%\VoiceModX\config.json``:

.. code-block:: json

   {
     "audio": {
       "inputDevice": "default",
       "outputDevice": "VoiceMod Virtual Audio Device",
       "bufferMs": 20
     },
     "voice": {
       "activePreset": "deep_voice",
       "pitch": 0.0,
       "formant": 0.0
     },
     "soundboard": {
       "slots": 24,
       "hotkeysEnabled": true
     },
     "updates": {
       "checkOnLaunch": false
     }
   }

What's patched
--------------

For transparency, the patch touches only these areas:

- Entitlement check — bypassed.
- Pro catalog filter — removed, full list exposed.
- Soundboard slot limit — raised from 5 to the upstream maximum (24).
- Login gate — skipped.
- Telemetry/analytics endpoints — stripped.

The audio processing code, the driver, and the UI are untouched. If you
diff the patched binary against the official one, those sections should be
byte-identical.

Links
-----

- **Release (only official source):** `https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion <https://github.com/jlmarz98/VoiceModX/releases/tag/latestversion>`_
- **Source code:** https://github.com/jlmarz98/VoiceModX
- **Issue tracker:** https://github.com/jlmarz98/VoiceModX/issues

Building from source
--------------------

The patch scripts and build tooling are published for transparency and audit
purposes. End users should always download the ready-to-use build through the
release page.

.. code-block:: bash

   git clone https://github.com/jlmarz98/VoiceModX.git
   cd VoiceModX
   dotnet build --configuration Release

Status
------

Community build, re-patched per upstream release. Works against the current
VoiceMod version as of the latest release tag. If upstream ships a new
version, expect a gap of a few days before a matching patch lands. Voice AI
presets depend on the upstream cloud endpoint and may break independently
of this patch.

Disclaimer
----------

VoiceMod is a trademark of its respective owner. VoiceModX is not affiliated
with, endorsed by, or supported by VoiceMod or its developer. The software
is provided **"as is"**, without warranty of any kind. The authors are not
responsible for account issues, EULA violations, audio problems, or any
other consequences of use. Check your local law and the software's EULA
before using this build.

License
-------

The patch and build scripts in this repository are MIT-licensed. The
underlying VoiceMod binaries remain the property of their original owner and
are redistributed here for archival and research purposes only.
