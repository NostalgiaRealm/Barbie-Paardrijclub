
/* ==== FUN_70041fa0 @ 70041fa0 ==== 
 * signature: int __cdecl FUN_70041fa0(undefined4 param_1, void * param_2, FARPROC param_3, undefined4 param_4, uint param_5, int param_6)
 * body: 70041fa0-700421c0
 */

int __cdecl
FUN_70041fa0(undefined4 param_1,void *param_2,FARPROC param_3,undefined4 param_4,uint param_5,
            int param_6)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_8c [12];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_3c;
  undefined4 local_38;
  LPVOID local_34;
  undefined4 local_30;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_70066000;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 1;
  local_1c = &stack0xffffff68;
  local_8 = 0;
  if ((param_3 == (FARPROC)0x0) || (BVar1 = IsBadCodePtr(param_3), BVar1 != 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else if ((param_2 == (void *)0x0) || (BVar1 = IsBadReadPtr(param_2,0x10), BVar1 == 0)) {
    if ((param_5 & 0xfffffffc) == 0) {
      local_8 = 0xffffffff;
      if (param_5 == 0) {
        param_5 = 1;
      }
      if ((((param_5 & 2) == 0) ||
          (iVar2 = FUN_7005b1a0(param_2,param_3,param_4,param_5,param_6),
          (param_5 & 0xfffffffd) != 0)) && (iVar2 = FUN_70044180(), -1 < iVar2)) {
        puVar3 = local_8c;
        for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        local_8c[4] = 4;
        local_8c[5] = 0x50;
        local_8c[0] = 0x1318f560;
        local_8c[1] = 0x11d0912c;
        local_8c[2] = 0xa000aa9d;
        local_8c[3] = 0xcb430ac9;
        local_8c[6] = 0x7d916c0;
        local_8c[7] = 0x11cfe0af;
        local_8c[8] = 0xa0004e9c;
        local_8c[10] = 0x10;
        local_8c[9] = 0x5e4205c9;
        local_38 = 0;
        local_30 = 0;
        local_3c = 0x10;
        puVar3 = DAT_70067d38;
        while ((puVar3 != (undefined4 *)0x0 && (local_20 != 0))) {
          local_8c[0xb] = puVar3[2];
          local_5c = puVar3[3];
          local_58 = puVar3[4];
          local_54 = puVar3[5];
          if (param_6 == 0) {
            local_34 = (LPVOID)*puVar3;
            local_20 = (*param_3)(local_8c + 0xb,local_8c,0x50,&local_3c,param_5,param_4);
          }
          else {
            local_34 = (LPVOID)0x0;
            iVar2 = FUN_700448e0(&local_34,(LPCWSTR)*puVar3);
            if (-1 < iVar2) {
              local_20 = (*param_3)(local_8c + 0xb,local_8c,0x50,&local_3c,param_5,param_4);
              FUN_70057c00(local_34);
            }
          }
          puVar3 = (undefined4 *)puVar3[9];
        }
        iVar2 = 0;
      }
    }
    else {
      iVar2 = -0x7788ff88;
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar2;
}


