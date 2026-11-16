
/* ==== FUN_baabd920 @ baabd920 ==== 
 * signature: undefined4 __cdecl FUN_baabd920(int param_1, int param_2, undefined4 * param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7)
 * body: baabd920-baabda43
 */

undefined4 __cdecl
FUN_baabd920(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_baad86e8;
  pcStack_10 = FUN_baac8d70;
  *unaff_FS_OFFSET = &local_14;
  if (param_4 == 0) {
    *param_3 = 0;
    if (param_2 == 0) {
      local_8 = 0xffffffff;
      pvVar2 = (LPVOID)FUN_baac8b60(0x38);
      if (pvVar2 == (LPVOID)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        *(int *)((int)pvVar2 + 4) = (int)pvVar2 + 0x1c;
        *(undefined4 *)((int)pvVar2 + 8) = param_6;
        *(undefined4 *)((int)pvVar2 + 0x14) = param_7;
        puVar3 = (undefined4 *)FUN_baac8b60(0x10);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_baac8b80(pvVar2);
          uVar1 = 0x8007000e;
        }
        else {
          puVar3[1] = pvVar2;
          puVar3[3] = 0;
          if (param_1 == 0) {
            puVar3[2] = DAT_baad9030;
            DAT_baad9030 = puVar3;
          }
          else {
            puVar3[2] = *(undefined4 *)(param_1 + 0x17c);
            *(undefined4 **)(param_1 + 0x17c) = puVar3;
          }
          *(int *)((int)pvVar2 + 0x24) = param_1;
          *(undefined4 *)((int)pvVar2 + 0x20) = 0;
          DVar4 = GetCurrentProcessId();
          *(DWORD *)((int)pvVar2 + 0x28) = DVar4;
          *(undefined4 *)((int)pvVar2 + 0xc) = 0x80000000;
          if (param_5 == 0) {
            *puVar3 = &DAT_baadaa60;
          }
          else {
            *(uint *)((int)pvVar2 + 0x20) = *(uint *)((int)pvVar2 + 0x20) | 2;
            *puVar3 = &DAT_baada740;
          }
          FUN_baabccc0((int)puVar3);
          uVar1 = 0;
          *param_3 = puVar3;
        }
      }
    }
    else {
      uVar1 = 0x80070057;
    }
  }
  else {
    uVar1 = 0x80040110;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}


