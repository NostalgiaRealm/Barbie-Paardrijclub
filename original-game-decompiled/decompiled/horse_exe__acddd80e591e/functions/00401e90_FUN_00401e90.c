
/* ==== FUN_00401e90 @ 00401e90 ==== 
 * signature: undefined __thiscall FUN_00401e90(void * this, int param_1)
 * body: 00401e90-004021d8
 */

void __thiscall FUN_00401e90(void *this,int param_1)

{
  int iVar1;
  char *pszSound;
  HMODULE hmod;
  tagRECT local_10;
  
  iVar1 = *(int *)((int)this + 0xa4);
  if (iVar1 != 0) {
    if (iVar1 == 2) {
      if (param_1 == 7) {
        PlaySoundA(&DAT_0040f1b0,*(HMODULE *)((int)this + 0x60),0x42015);
        return;
      }
      if (param_1 < 0xe) {
        return;
      }
      FUN_004056e0(this,*(int *)((int)this + 0x38) + 8,*(int *)((int)this + 0x2c));
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      return;
    }
    if ((iVar1 == 3) || (iVar1 == 4)) {
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      iVar1 = *(int *)((int)this + 0x38);
      if (*(int *)((int)this + 0x9c) + -0xdc < iVar1) {
        *(undefined1 *)((int)this + 0xc29) = 1;
        FUN_004056e0(this,0,*(int *)((int)this + 0x2c));
        return;
      }
      if (((*(int *)((int)this + 0xa4) == 3) && (*(char *)((int)this + 0xc29) != '\0')) &&
         (*(int *)((int)this + 0x9c) / 2 + -0x122 < iVar1)) {
        PlaySoundA(&DAT_0040f1a4,*(HMODULE *)((int)this + 0x60),0x42015);
        *(undefined4 *)((int)this + 0xc) = 0;
        *(undefined4 *)((int)this + 0xa4) = 4;
        return;
      }
      FUN_004056e0(this,iVar1 + 8,*(int *)((int)this + 0x2c));
      return;
    }
    if (iVar1 != 5) {
      return;
    }
    if (param_1 < 6) {
      PlaySoundA(&DAT_0040f1a8,*(HMODULE *)((int)this + 0x60),0x4201d);
      FUN_004056e0(this,*(int *)((int)this + 0x38) + 8,*(int *)((int)this + 0x2c));
    }
    if (7 < param_1) {
      PlaySoundA((LPCSTR)0x0,*(HMODULE *)((int)this + 0x60),0x42015);
    }
    if (param_1 != 0xb) {
      return;
    }
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x1c);
    *(undefined4 *)((int)this + 0x20) = 400;
    *(int *)((int)this + 0x10) = (int)this + 0x200;
    *(int *)((int)this + 0x14) = (int)this + 0x4b0;
    *(int *)((int)this + 4) = (int)this + 0x964;
    *(undefined4 *)((int)this + 0xa4) = 0;
    return;
  }
  if (*(int *)((int)this + 0xc14) != 0) {
    if (*(int *)((int)this + 0xc14) != -1) {
      return;
    }
    if ((0xe < param_1) && (param_1 < 0x18)) {
      iVar1 = 100;
      if (*(int *)((int)this + 0xc) == (int)this + 0x404) {
        iVar1 = 0x5c;
      }
      GetWindowRect(*(HWND *)((int)this + 0x58),&local_10);
      SetCursorPos(local_10.left + 0xae,local_10.top + iVar1);
      return;
    }
    if (param_1 != 0x18) {
      return;
    }
    PlaySoundA(&DAT_0040f18c,*(HMODULE *)((int)this + 0x60),0x42015);
    iVar1 = *(int *)((int)this + 0xc);
    if (iVar1 != (int)this + 0x154) {
      if (iVar1 == (int)this + 0x404) {
        *(undefined1 *)((int)this + 0xc2d) = 1;
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      }
      if (iVar1 != (int)this + 0x80c) {
        if (iVar1 == (int)this + 0x8b8) {
          *(undefined1 *)((int)this + 0xc30) = 1;
        }
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      }
      *(undefined1 *)((int)this + 0xc2f) = 1;
      *(undefined4 *)((int)this + 0xc) = 0;
      return;
    }
    *(undefined1 *)((int)this + 0xc2e) = 1;
    *(undefined4 *)((int)this + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc18);
  if ((iVar1 == 1) && (param_1 == 3)) {
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = s_breath_0040f19c;
  }
  else if ((iVar1 == 2) && (param_1 == 8)) {
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = &DAT_0040f1b0;
  }
  else {
    if ((iVar1 != 4) || (param_1 != 7)) goto LAB_004020b8;
    hmod = *(HMODULE *)((int)this + 0x60);
    pszSound = s_whinney_0040f194;
  }
  PlaySoundA(pszSound,hmod,0x42015);
LAB_004020b8:
  if ((*(int *)((int)this + 0xc18) == 5) && (param_1 == 6)) {
    PlaySoundA(s_breath_0040f19c,*(HMODULE *)((int)this + 0x60),0x42015);
    return;
  }
  return;
}


