// Generated with hyprwayland-scanner 0.4.6. Made with vaxry's keyboard and ❤️.
// xx_hotkey_v1

/*
 This protocol's authors' copyright notice is:


    Copyright © 2026 Aurelien Brabant

    Permission is hereby granted, free of charge, to any person obtaining a
    copy of this software and associated documentation files (the "Software"),
    to deal in the Software without restriction, including without limitation
    the rights to use, copy, modify, merge, publish, distribute, sublicense,
    and/or sell copies of the Software, and to permit persons to whom the
    Software is furnished to do so, subject to the following conditions:

    The above copyright notice and this permission notice (including the next
    paragraph) shall be included in all copies or substantial portions of the
    Software.

    THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
    IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
    FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
    THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
    LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
    FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
    DEALINGS IN THE SOFTWARE.
  
*/

#pragma once

#include <functional>
#include <cstdint>
#include <string>
#include <wayland-server.h>

#define F std::function

struct wl_client;
struct wl_resource;

enum xxHotkeyManagerV1Error : uint32_t {
    XX_HOTKEY_MANAGER_V1_ERROR_INVALID_APP_ID = 0,
};

enum xxHotkeyManagerV1Modifiers : uint32_t {
    XX_HOTKEY_MANAGER_V1_MODIFIERS_SHIFT = 1,
    XX_HOTKEY_MANAGER_V1_MODIFIERS_CTRL = 2,
    XX_HOTKEY_MANAGER_V1_MODIFIERS_ALT = 4,
    XX_HOTKEY_MANAGER_V1_MODIFIERS_SUPER = 8,
};

enum xxHotkeyV1Error : uint32_t {
    XX_HOTKEY_V1_ERROR_INVALID_TRIGGER = 0,
    XX_HOTKEY_V1_ERROR_NO_TRIGGER = 1,
};

enum xxHotkeyV1DenyReason : uint32_t {
    XX_HOTKEY_V1_DENY_REASON_ALREADY_BOUND = 0,
    XX_HOTKEY_V1_DENY_REASON_NOT_PERMITTED = 1,
};


class CXxHotkeyManagerV1;
class CXxHotkeyV1;
class CXxHotkeyV1;
class CWlSeat;

#ifndef HYPRWAYLAND_SCANNER_NO_INTERFACES
extern const wl_interface xx_hotkey_manager_v1_interface;
extern const wl_interface xx_hotkey_v1_interface;

#endif

struct CXxHotkeyManagerV1DestroyWrapper {
    wl_listener listener;
    CXxHotkeyManagerV1* parent = nullptr;
};
            

class CXxHotkeyManagerV1 {
  public:
    CXxHotkeyManagerV1(wl_client* client, uint32_t version, uint32_t id);
    ~CXxHotkeyManagerV1();


    // set a listener for when this resource is _being_ destroyed
    void setOnDestroy(F<void(CXxHotkeyManagerV1*)> &&handler) {
        onDestroy = std::move(handler);
    }

    // set the data for this resource
    void setData(void* data) {
        pData = data;
    }

    // get the data for this resource
    void* data() {
        return pData;
    }

    // get the raw wl_resource ptr
    wl_resource* resource() {
        return pResource;
    }

    // get the client
    wl_client* client() {
        return wl_resource_get_client(pResource);
    }

    // send an error
    void error(uint32_t error, const std::string& message) {
        wl_resource_post_error(pResource, error, "%s", message.c_str());
    }

    // send out of memory
    void noMemory() {
        wl_resource_post_no_memory(pResource);
    }

    // get the resource version
    int version() {
        return wl_resource_get_version(pResource);
    }
            
    // --------------- Requests --------------- //

    void setDestroy(F<void(CXxHotkeyManagerV1*)> &&handler);
    void setSetAppId(F<void(CXxHotkeyManagerV1*, const char*)> &&handler);
    void setCreateHotkey(F<void(CXxHotkeyManagerV1*, uint32_t)> &&handler);

    // --------------- Events --------------- //


  private:
    struct {
        F<void(CXxHotkeyManagerV1*)> destroy;
        F<void(CXxHotkeyManagerV1*, const char*)> setAppId;
        F<void(CXxHotkeyManagerV1*, uint32_t)> createHotkey;
    } requests;

    void onDestroyCalled();

    F<void(CXxHotkeyManagerV1*)> onDestroy;

    wl_resource* pResource = nullptr;

    CXxHotkeyManagerV1DestroyWrapper resourceDestroyListener;

    void* pData = nullptr;
};


struct CXxHotkeyV1DestroyWrapper {
    wl_listener listener;
    CXxHotkeyV1* parent = nullptr;
};
            

class CXxHotkeyV1 {
  public:
    CXxHotkeyV1(wl_client* client, uint32_t version, uint32_t id);
    ~CXxHotkeyV1();


    // set a listener for when this resource is _being_ destroyed
    void setOnDestroy(F<void(CXxHotkeyV1*)> &&handler) {
        onDestroy = std::move(handler);
    }

    // set the data for this resource
    void setData(void* data) {
        pData = data;
    }

    // get the data for this resource
    void* data() {
        return pData;
    }

    // get the raw wl_resource ptr
    wl_resource* resource() {
        return pResource;
    }

    // get the client
    wl_client* client() {
        return wl_resource_get_client(pResource);
    }

    // send an error
    void error(uint32_t error, const std::string& message) {
        wl_resource_post_error(pResource, error, "%s", message.c_str());
    }

    // send out of memory
    void noMemory() {
        wl_resource_post_no_memory(pResource);
    }

    // get the resource version
    int version() {
        return wl_resource_get_version(pResource);
    }
            
    // --------------- Requests --------------- //

    void setDestroy(F<void(CXxHotkeyV1*)> &&handler);
    void setSetDescription(F<void(CXxHotkeyV1*, const char*)> &&handler);
    void setSetSeat(F<void(CXxHotkeyV1*, wl_resource*)> &&handler);
    void setSetKeyTrigger(F<void(CXxHotkeyV1*, uint32_t, uint32_t)> &&handler);
    void setSetButtonTrigger(F<void(CXxHotkeyV1*, uint32_t, uint32_t)> &&handler);
    void setCommit(F<void(CXxHotkeyV1*)> &&handler);

    // --------------- Events --------------- //

    void sendBound();
    void sendDenied(xxHotkeyV1DenyReason, const char*);
    void sendRevoked(const char*);
    void sendTriggered(uint32_t, uint32_t);
    void sendReleased(uint32_t, uint32_t);
    void sendBoundRaw();
    void sendDeniedRaw(xxHotkeyV1DenyReason, const char*);
    void sendRevokedRaw(const char*);
    void sendTriggeredRaw(uint32_t, uint32_t);
    void sendReleasedRaw(uint32_t, uint32_t);

  private:
    struct {
        F<void(CXxHotkeyV1*)> destroy;
        F<void(CXxHotkeyV1*, const char*)> setDescription;
        F<void(CXxHotkeyV1*, wl_resource*)> setSeat;
        F<void(CXxHotkeyV1*, uint32_t, uint32_t)> setKeyTrigger;
        F<void(CXxHotkeyV1*, uint32_t, uint32_t)> setButtonTrigger;
        F<void(CXxHotkeyV1*)> commit;
    } requests;

    void onDestroyCalled();

    F<void(CXxHotkeyV1*)> onDestroy;

    wl_resource* pResource = nullptr;

    CXxHotkeyV1DestroyWrapper resourceDestroyListener;

    void* pData = nullptr;
};



#undef F
