
/* ==== FUN_2bf65c20 @ 2bf65c20 ==== 
 * signature: uint __cdecl FUN_2bf65c20(undefined4 * param_1, HWND param_2)
 * body: 2bf65c20-2bf65f7b
 */

uint __cdecl FUN_2bf65c20(undefined4 *param_1,HWND param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  MMRESULT MVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  joyinfoex_tag local_38;
  int local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 2);
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 0xf);
  }
  iVar7 = param_1[1];
  if ((((iVar7 != 0xb) && (iVar7 != 0xd)) && (iVar7 != 0xe)) && (iVar7 != 0xc)) {
    return 0;
  }
  puVar1 = (uint *)(piVar2 + 1);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79af8 + 0x18);
  }
  local_4 = 0;
  local_38.dwSize = 0x34;
  local_38.dwFlags = 0x1bf;
  if ((*puVar1 & 2) != 0) {
    FUN_2bf65b60((int)param_1,puVar1,&local_38.dwFlags);
  }
  MVar6 = joyGetPosEx(piVar2[0x4e],&local_38);
  if (MVar6 != 0) {
    if (((*puVar1 & 8) != 0) || ((local_38.dwFlags & 0xcc0000) == 0)) {
      iVar7 = FUN_2bf66400(param_2);
      return (uint)(iVar7 != 0);
    }
    local_38.dwFlags = local_38.dwFlags & 0xff33ffff;
    MVar6 = joyGetPosEx(piVar2[0x4e],&local_38);
    if (MVar6 != 0) {
      iVar7 = FUN_2bf66400(param_2);
      return (uint)(iVar7 != 0);
    }
    local_4 = 1;
  }
  bVar5 = false;
  bVar4 = false;
  uVar8 = *puVar1;
  if ((uVar8 & 8) == 0) {
    if ((uVar8 & 4) != 0) {
      bVar4 = true;
    }
  }
  else {
    bVar5 = true;
  }
  if (!bVar4) {
    if (!bVar5) {
      if ((local_4 == 0) &&
         (((((local_38.dwButtons == 0 || (local_38.dwButtons == 1)) ||
            ((local_38.dwButtons == 2 ||
             (((((local_38.dwButtons == 4 || (local_38.dwButtons == 8)) ||
                (local_38.dwButtons == 0x10)) ||
               ((local_38.dwButtons == 0x20 || (local_38.dwButtons == 0x40)))) ||
              (local_38.dwButtons == 0x80)))))) ||
           ((((local_38.dwButtons == 0x100 || (local_38.dwButtons == 0x200)) ||
             ((local_38.dwButtons == 0x400 ||
              (((local_38.dwButtons == 0x800 || (local_38.dwButtons == 0x1000)) ||
               (local_38.dwButtons == 0x2000)))))) ||
            (((local_38.dwButtons == 0x4000 || (local_38.dwButtons == 0x8000)) ||
             ((local_38.dwButtons == 0x10000 ||
              ((local_38.dwButtons == 0x20000 || (local_38.dwButtons == 0x40000)))))))))) ||
          (((local_38.dwButtons == 0x80000 ||
            ((((local_38.dwButtons == 0x100000 || (local_38.dwButtons == 0x200000)) ||
              (local_38.dwButtons == 0x400000)) ||
             ((local_38.dwButtons == 0x800000 || (local_38.dwButtons == 0x1000000)))))) ||
           ((((local_38.dwButtons == 0x2000000 ||
              ((local_38.dwButtons == 0x4000000 || (local_38.dwButtons == 0x8000000)))) ||
             (local_38.dwButtons == 0x10000000)) ||
            (((local_38.dwButtons == 0x20000000 || (local_38.dwButtons == 0x40000000)) ||
             (local_38.dwButtons == 0x80000000)))))))))) {
        uVar8 = uVar8 | 8;
      }
      else {
        bVar4 = true;
        uVar8 = uVar8 | 4;
      }
      *puVar1 = uVar8;
      FUN_2bf611e0(piVar2);
      FUN_2bf61050((int)piVar2);
    }
    if ((!bVar4) && (local_38.dwButtons = local_38.dwZpos, (*puVar1 & 1) != 0)) {
      local_38.dwButtons = local_38.dwRpos;
    }
  }
  switch(param_1[1]) {
  case 0xb:
    param_1[0x24] = local_38.dwButtons;
    break;
  case 0xc:
    param_1[0x27] = local_38.dwButtons;
    break;
  case 0xd:
    param_1[0x25] = local_38.dwButtons;
    break;
  case 0xe:
    piVar10 = param_1 + 0x24;
    piVar9 = piVar2 + 0x16;
    param_1[0x26] = local_38.dwButtons;
    iVar7 = 4;
    do {
      iVar3 = *piVar10;
      piVar10 = piVar10 + 1;
      *piVar9 = iVar3;
      piVar9 = piVar9 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    piVar2[0x1a] = piVar2[0x1a] | 0x20;
    param_1[0x29] = 1;
  }
  uVar8 = FUN_2bf64380(param_1,param_2,1);
  return uVar8;
}


