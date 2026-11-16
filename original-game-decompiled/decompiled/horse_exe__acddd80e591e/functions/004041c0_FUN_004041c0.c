
/* ==== FUN_004041c0 @ 004041c0 ==== 
 * signature: undefined4 __thiscall FUN_004041c0(void * this, int * param_1, int param_2, WNDPROC param_3)
 * body: 004041c0-00404514
 */

uint __thiscall FUN_004041c0(void *this,int *param_1,int param_2,WNDPROC param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  LPCSTR lpClassName;
  HWND hWnd;
  LPCSTR pCVar4;
  undefined1 *puVar5;
  int iVar6;
  WNDCLASSA *pWVar7;
  WNDCLASSA local_98;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_30;
  undefined4 uStack_20;
  undefined4 uStack_10;
  
  *(int *)((int)this + 0x60) = param_2;
  *(int **)((int)this + 0x5c) = param_1;
  DAT_0040fcb8 = param_1;
  uVar3 = FUN_00404520();
  if ((char)uVar3 != '\0') {
    pWVar7 = &local_98;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      pWVar7->style = 0;
      pWVar7 = (WNDCLASSA *)&pWVar7->lpfnWndProc;
    }
    local_98.hInstance = *(HINSTANCE *)((int)this + 0x60);
    local_98.style = 3;
    local_98.lpfnWndProc = param_3;
    local_98.cbClsExtra = 0;
    local_98.cbWndExtra = 0;
    local_98.hIcon = LoadIconA(local_98.hInstance,s_Horse_0040f290);
    local_98.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_98.hbrBackground = GetStockObject(4);
    if (*(int *)((int)this + 0x4c) == 0) {
      local_98.lpszMenuName = &DAT_0040fcb0;
    }
    else {
      local_98.lpszMenuName = *(LPCSTR *)((int)this + 0x54);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      local_98.lpszClassName = &DAT_0040fcb0;
    }
    else {
      local_98.lpszClassName = *(LPCSTR *)((int)this + 0x54);
    }
    RegisterClassA(&local_98);
    if (*(int *)((int)this + 0x4c) == 0) {
      pCVar4 = &DAT_0040fcb0;
    }
    else {
      pCVar4 = *(LPCSTR *)((int)this + 0x54);
    }
    if (*(int *)((int)this + 0x4c) == 0) {
      lpClassName = &DAT_0040fcb0;
    }
    else {
      lpClassName = *(LPCSTR *)((int)this + 0x54);
    }
    hWnd = CreateWindowExA(0,lpClassName,pCVar4,0x80880000,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                           *(HINSTANCE *)((int)this + 0x60),(LPVOID)0x0);
    *(HWND *)((int)this + 0x58) = hWnd;
    uVar3 = 0;
    if (hWnd != (HWND)0x0) {
      ShowWindow(hWnd,1);
      UpdateWindow(*(HWND *)((int)this + 0x58));
      HookHorse(*(undefined4 *)((int)this + 0x58));
      FUN_004057b0(this);
      uVar3 = (**(code **)(*param_1 + 0x50))(param_1,*(undefined4 *)((int)this + 0x58),8);
      if (uVar3 == 0) {
        puVar1 = (undefined4 *)((int)this + 100);
        local_98.lpszMenuName = (LPCSTR)0x6c;
        local_98.lpszClassName = (LPCSTR)0x1;
        uStack_10 = 0x200;
        uStack_6c = 0;
        uStack_70 = 0;
        uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98.lpszMenuName,puVar1,0);
        if (uVar3 == 0) {
          if (*(int *)((int)this + 0x4c) == 0) {
            pCVar4 = &DAT_0040fcb0;
          }
          else {
            pCVar4 = *(LPCSTR *)((int)this + 0x54);
          }
          puVar5 = FUN_004012d0(param_1,pCVar4);
          *(undefined1 **)((int)this + 0x70) = puVar5;
          if (puVar5 != (undefined1 *)0x0) {
            (**(code **)(*(int *)*puVar1 + 0x7c))((int *)*puVar1,puVar5);
            (**(code **)(*(int *)*puVar1 + 0x38))((int *)*puVar1,&local_98.lpfnWndProc);
          }
          pvVar2 = *(void **)((int)this + 4);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          pvVar2 = *(void **)((int)this + 8);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          pvVar2 = *(void **)((int)this + 0xc);
          if (*(int *)((int)pvVar2 + 0x38) == 0) {
            uVar3 = FUN_00403db0(pvVar2);
          }
          else {
            uVar3 = FUN_00403f40(pvVar2);
          }
          if ((char)uVar3 == '\0') {
            return uVar3 & 0xffffff00;
          }
          local_98.hbrBackground = *(HBRUSH *)((int)this + 0x18);
          local_98.hCursor = *(HCURSOR *)((int)this + 0x1c);
          local_98.hInstance = (HINSTANCE)0x6c;
          local_98.hIcon = (HICON)0x7;
          uStack_20 = 0x40;
          uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98.hInstance,(int)this + 0x6c,0);
          if (uVar3 == 0) {
            local_98.cbWndExtra = *(int *)((int)this + 0x9c);
            local_98.cbClsExtra = *(int *)((int)this + 0xa0);
            local_98.style = 0x6c;
            local_98.lpfnWndProc = (WNDPROC)0x7;
            uStack_30 = 0x840;
            uVar3 = (**(code **)(*param_1 + 0x18))(param_1,&local_98,(int)this + 0x68,0);
            if (uVar3 == 0) {
              uVar3 = (**(code **)(*(int *)this + 0x18))();
              if ((char)uVar3 != '\0') {
                return CONCAT31((int3)(uVar3 >> 8),1);
              }
              if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
                uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
              }
            }
            else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
              uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
              return uVar3 & 0xffffff00;
            }
          }
          else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
            uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
            return uVar3 & 0xffffff00;
          }
        }
        else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
          uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
          return uVar3 & 0xffffff00;
        }
      }
      else if (*(HWND *)((int)this + 0x58) != (HWND)0x0) {
        uVar3 = DestroyWindow(*(HWND *)((int)this + 0x58));
        return uVar3 & 0xffffff00;
      }
    }
  }
  return uVar3 & 0xffffff00;
}


