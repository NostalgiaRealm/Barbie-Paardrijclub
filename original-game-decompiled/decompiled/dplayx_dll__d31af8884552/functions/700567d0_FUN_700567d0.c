
/* ==== FUN_700567d0 @ 700567d0 ==== 
 * signature: undefined4 __cdecl FUN_700567d0(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, uint param_5, undefined4 * param_6, UINT_PTR * param_7)
 * body: 700567d0-70056988
 */

undefined4 __cdecl
FUN_700567d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            uint param_5,undefined4 *param_6,UINT_PTR *param_7)

{
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_700665e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  BVar1 = IsBadReadPtr(param_2,0x10);
  if (BVar1 == 0) {
    BVar1 = IsBadReadPtr(param_3,0x10);
    if (BVar1 == 0) {
      BVar1 = IsBadReadPtr(param_4,param_5);
      if (BVar1 == 0) {
        if (param_7 != (UINT_PTR *)0x0) {
          BVar1 = IsBadWritePtr(param_7,4);
          if (BVar1 == 0) {
            if (param_6 == (undefined4 *)0x0) {
              *param_7 = 0;
            }
            if (*param_7 != 0) {
              BVar1 = IsBadWritePtr(param_6,*param_7);
              if (BVar1 != 0) {
                uVar2 = 0x80070057;
                goto LAB_7005699e;
              }
            }
            uVar3 = param_5 + 0x50;
            if (*param_7 < uVar3) {
              uVar2 = 0x8877001e;
              *param_7 = uVar3;
            }
            else {
              *param_6 = 0x1318f560;
              param_6[1] = 0x11d0912c;
              param_6[2] = 0xa000aa9d;
              param_6[3] = 0xcb430ac9;
              param_6[4] = 4;
              param_6[5] = uVar3;
              param_6[6] = 0x7d916c0;
              param_6[7] = 0x11cfe0af;
              param_6[8] = 0xa0004e9c;
              param_6[9] = 0x5e4205c9;
              param_6[10] = 0x10;
              param_6[0xb] = *param_2;
              param_6[0xc] = param_2[1];
              param_6[0xd] = param_2[2];
              param_6[0xe] = param_2[3];
              param_6[0xf] = *param_3;
              param_6[0x10] = param_3[1];
              param_6[0x11] = param_3[2];
              param_6[0x12] = param_3[3];
              param_6[0x13] = param_5;
              puVar5 = param_6 + 0x14;
              for (uVar4 = param_5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar5 = *param_4;
                param_4 = param_4 + 1;
                puVar5 = puVar5 + 1;
              }
              for (uVar4 = param_5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(undefined1 *)puVar5 = *(undefined1 *)param_4;
                param_4 = (undefined4 *)((int)param_4 + 1);
                puVar5 = (undefined4 *)((int)puVar5 + 1);
              }
              uVar2 = 0;
              *param_7 = uVar3;
            }
            goto LAB_7005699e;
          }
        }
        uVar2 = 0x80070057;
      }
      else {
        uVar2 = 0x80070057;
      }
    }
    else {
      uVar2 = 0x80070057;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
LAB_7005699e:
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


