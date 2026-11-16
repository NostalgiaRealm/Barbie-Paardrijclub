
/* ==== FUN_5222ce80 @ 5222ce80 ==== 
 * signature: undefined __cdecl FUN_5222ce80(undefined4 * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 5222ce80-5222cfc6
 */

void __cdecl FUN_5222ce80(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_EBP;
  int *unaff_EDI;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  undefined4 local_64 [20];
  uint local_14;
  
  piVar3 = (int *)param_1[10];
  iVar5 = FUN_5222ce00(param_1,param_2,local_74,&local_88,unaff_EBP,unaff_EDI);
  if (iVar5 == 0) {
    if (local_88 == 0) {
      puVar6 = local_64;
      for (iVar5 = 0x19; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      local_64[0] = 100;
      uVar7 = __ftol();
      iVar5 = param_1[0x29];
      bVar1 = *(byte *)(param_1 + 0x2a);
      uVar8 = __ftol();
      iVar4 = param_1[0x23];
      bVar2 = *(byte *)(param_1 + 0x24);
      uVar9 = __ftol();
      local_14 = (int)((longlong)
                       ((ulonglong)(uint)((int)uVar7 >> 0x1f) << 0x20 | uVar7 & 0xffffffff) /
                      (longlong)iVar5) << (bVar1 & 0x1f) |
                 (int)((longlong)
                       ((ulonglong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) /
                      (longlong)iVar4) << (bVar2 & 0x1f) |
                 (int)((longlong)
                       ((ulonglong)(uint)((int)uVar9 >> 0x1f) << 0x20 | uVar9 & 0xffffffff) /
                      (longlong)(int)param_1[0x26]) << (*(byte *)(param_1 + 0x27) & 0x1f);
      if (0 < param_3) {
        do {
          local_84 = *param_4;
          local_7c = param_4[2];
          local_80 = param_4[1];
          local_78 = param_4[3];
          do {
            iVar5 = (**(code **)(*piVar3 + 0x14))(piVar3,&local_84,0,0,0x400,local_64);
          } while (iVar5 == -0x7789fde4);
          param_4 = param_4 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else {
      FUN_5222cfd0((int)param_1);
    }
  }
  return;
}


