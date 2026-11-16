
/* ==== TCustomComboBox.virtual_31 @ 0042ad54 ==== 
 * signature: undefined __register TCustomComboBox.virtual_31(int * param_1, UINT * param_2, HWND param_3, WNDPROC param_4)
 * body: 0042ad54-0042aff9
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_31,TComboBox.virtual_31,TNewDriveComboBox.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_31,TComboBox.virtual_31,TNewDriveComboBox.virtual_31 */

void TCustomComboBox_virtual_31(int *param_1,UINT *param_2,HWND param_3,WNDPROC param_4)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uVar5;
  HWND hWndTo;
  UINT UVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  tagPOINT *lpPoints;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  tagPOINT local_10;
  int *local_8;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00402ef4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  UVar6 = *param_2;
  local_8 = param_1;
  if ((int)UVar6 < 0x105) {
    if (UVar6 != 0x104) {
      if ((int)UVar6 < 0x88) {
        if (UVar6 == 0x87) {
          puStack_20 = &stack0xfffffffc;
          bVar3 = FUN_0042a844(param_1);
          puVar1 = puStack_20;
          if (bVar3) {
            param_2[3] = 4;
            *in_FS_OFFSET = uStack_28;
            FUN_0042b011();
            return;
          }
        }
        else if (UVar6 == 7) {
          puStack_20 = &stack0xfffffffc;
          piVar4 = FUN_0041fa44(param_1);
          uVar5 = FUN_00421ebc(piVar4,local_8);
          puVar1 = puStack_20;
          if ((char)uVar5 == '\0') {
            *in_FS_OFFSET = uStack_28;
            FUN_0042b011();
            return;
          }
        }
        else if (UVar6 == 8) {
          puVar1 = &stack0xfffffffc;
          if ((*(byte *)((int)param_1 + 0x36) & 0x20) != 0) {
            *in_FS_OFFSET = uStack_28;
            puStack_20 = &stack0xfffffffc;
            FUN_0042b011();
            return;
          }
        }
        else {
          puVar1 = &stack0xfffffffc;
          if ((UVar6 == 0x84) && (puVar1 = &stack0xfffffffc, (*(byte *)(param_1 + 7) & 0x10) != 0))
          {
            param_2[3] = 0xffffffff;
            *in_FS_OFFSET = uStack_28;
            puStack_20 = &stack0xfffffffc;
            FUN_0042b011();
            return;
          }
        }
        goto LAB_0042afbb;
      }
      if (UVar6 != 0x100) {
        if (UVar6 != 0x101) {
          puVar1 = &stack0xfffffffc;
          if (UVar6 == 0x102) {
            puStack_20 = &stack0xfffffffc;
            uVar5 = FUN_004179f0(param_1,(int)param_2);
            if ((char)uVar5 != '\0') {
              *in_FS_OFFSET = uStack_28;
              FUN_0042b011();
              return;
            }
            if ((((short)param_2[1] == 0xd) || (puVar1 = puStack_20, (short)param_2[1] == 0x1b)) &&
               (bVar3 = FUN_0042a844(local_8), puVar1 = puStack_20, bVar3)) {
              FUN_0042a868(local_8,0);
              *in_FS_OFFSET = uStack_28;
              FUN_0042b011();
              return;
            }
          }
          goto LAB_0042afbb;
        }
        goto LAB_0042aee0;
      }
    }
    puVar1 = &stack0xfffffffc;
    if ((param_3 != (HWND)param_1[0x46]) &&
       (puStack_20 = &stack0xfffffffc, cVar2 = FUN_00417830(param_1,(int)param_2),
       puVar1 = puStack_20, cVar2 != '\0')) {
      *in_FS_OFFSET = uStack_28;
      FUN_0042b011();
      return;
    }
  }
  else {
    if (0xbd00 < (int)UVar6) {
      if (((UVar6 != 0xbd02) && (UVar6 != 0xbd04)) && (puVar1 = &stack0xfffffffc, UVar6 != 0xbd06))
      goto LAB_0042afbb;
LAB_0042afa7:
      (**(code **)(*param_1 + 0x40))(param_1,param_2);
      *in_FS_OFFSET = uStack_28;
      FUN_0042b011();
      return;
    }
    if (UVar6 == 0xbd00) goto LAB_0042afa7;
    if (UVar6 != 0x105) {
      if (UVar6 == 0x200) {
        puStack_20 = &stack0xfffffffc;
        FUN_00424f4c(DAT_0047e624,param_1,(int)param_2);
        puVar1 = puStack_20;
      }
      else {
        puVar1 = &stack0xfffffffc;
        if ((UVar6 == 0x205) &&
           (puStack_20 = &stack0xfffffffc, uVar5 = FUN_00428fd4((int)param_1), puVar1 = puStack_20,
           (char)uVar5 != '\0')) {
          local_10.x = (LONG)(short)param_2[2];
          local_10.y = (LONG)*(short *)((int)param_2 + 10);
          UVar6 = 1;
          lpPoints = &local_10;
          hWndTo = (HWND)FUN_004186b4(local_8);
          MapWindowPoints(param_3,hWndTo,lpPoints,UVar6);
          *(undefined2 *)(param_2 + 2) = (undefined2)local_10.x;
          *(undefined2 *)((int)param_2 + 10) = (undefined2)local_10.y;
          (**(code **)(*local_8 + 0x40))(local_8,param_2);
          *in_FS_OFFSET = uStack_28;
          FUN_0042b011();
          return;
        }
      }
      goto LAB_0042afbb;
    }
LAB_0042aee0:
    puStack_20 = &stack0xfffffffc;
    uVar5 = FUN_0041792c(param_1,(int)param_2);
    puVar1 = puStack_20;
    if ((char)uVar5 != '\0') {
      *in_FS_OFFSET = uStack_28;
      FUN_0042b011();
      return;
    }
  }
LAB_0042afbb:
  puStack_20 = puVar1;
  UVar6 = CallWindowProcA(param_4,param_3,*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar6;
  if ((*param_2 == 0x203) && ((*(byte *)(local_8 + 0xd) & 0x80) != 0)) {
    FUN_00402c84(local_8,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_28;
  FUN_0042b011();
  return;
}


