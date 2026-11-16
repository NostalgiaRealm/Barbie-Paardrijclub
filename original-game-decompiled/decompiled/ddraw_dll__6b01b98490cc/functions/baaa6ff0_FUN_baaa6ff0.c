
/* ==== FUN_baaa6ff0 @ baaa6ff0 ==== 
 * signature: undefined4 __stdcall FUN_baaa6ff0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: baaa6ff0-baaa713b
 */

undefined4 FUN_baaa6ff0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  lpCriticalSection = DAT_baadab68;
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_baad8280;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = param_2[1];
  if ((*(byte *)(iVar1 + 0x1f) & 0x10) == 0) {
    *param_3 = 0;
    if ((*(byte *)(iVar1 + 0x21) & 2) == 0) {
      if ((*(byte *)(iVar1 + 0x1c) & 2) == 0) {
        local_8 = 0xffffffff;
        piVar3 = FUN_baabaf10(iVar1);
        if (piVar3 == (int *)0x0) {
          LeaveCriticalSection(DAT_baadab68);
          uVar2 = 0x8007000e;
        }
        else {
          *(undefined4 *)(*piVar3 + 8) = uVar2;
          *(int *)(*piVar3 + 0x14) = param_1;
          puVar4 = FUN_baabb040((int)piVar3,*param_2);
          if (puVar4 == (undefined4 *)0x0) {
            FUN_baac8b80(piVar3);
            LeaveCriticalSection(DAT_baadab68);
            uVar2 = 0x8007000e;
          }
          else {
            FUN_baabb6d0((int)puVar4);
            if ((piVar3[8] & 0x80U) != 0) {
              piVar3[0x1a] = (int)piVar3;
              piVar3[0x1b] = (int)puVar4;
            }
            LeaveCriticalSection(DAT_baadab68);
            *param_3 = puVar4;
            uVar2 = 0;
          }
        }
      }
      else {
        LeaveCriticalSection(DAT_baadab68);
        uVar2 = 0x88760247;
      }
    }
    else {
      LeaveCriticalSection(DAT_baadab68);
      uVar2 = 0x88760247;
    }
  }
  else {
    LeaveCriticalSection(DAT_baadab68);
    uVar2 = 0x887601c2;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar2;
}


