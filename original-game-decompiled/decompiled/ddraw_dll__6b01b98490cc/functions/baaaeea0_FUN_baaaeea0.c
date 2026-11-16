
/* ==== FUN_baaaeea0 @ baaaeea0 ==== 
 * signature: int __cdecl FUN_baaaeea0(int param_1, undefined4 * param_2, int param_3, undefined4 * param_4, uint param_5, undefined4 param_6, int param_7)
 * body: baaaeea0-baaaefed
 */

int __cdecl
FUN_baaaeea0(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,uint param_5,
            uint param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_dc;
  undefined1 *local_d8;
  undefined1 *local_d4;
  int local_d0;
  int local_cc;
  int local_c4;
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  undefined4 local_40 [16];
  
  local_dc = local_40;
  local_d8 = local_80;
  iVar2 = *(int *)(param_1 + 4);
  local_d4 = local_c0;
  local_c4 = 0;
  local_d0 = 0x10;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original seven pushes and ADD ESP1c, third argument
                       points to output struct on caller stack */
  uVar5 = FUN_baaaeff0((uchar *)param_1,(uchar *)param_2,(uint *)&local_dc,param_3,param_5,param_6,
                       param_7);
  if (uVar5 == 0) {
    iVar6 = 0;
    if (0 < local_cc) {
      iVar7 = 0;
      do {
        iVar3 = *(int *)((int)local_dc + iVar7);
        iVar4 = *(int *)(local_d8 + iVar7);
        if (param_5 != 0) {
          puVar1 = (uint *)(*(int *)(iVar4 + 4) + 4);
          *puVar1 = *puVar1 | 2;
        }
        if (local_c4 != 0) {
          if ((*(uint *)(iVar4 + 0x20) & 0x80) != 0) {
            *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar2 + 0x44c);
            *(int *)(iVar4 + 100) = iVar2 + 0x44c;
            *(int *)(iVar2 + 0x44c) = iVar4 + 0x60;
            *(int *)(*(int *)(iVar4 + 0x60) + 4) = iVar4 + 0x60;
            *(int *)(iVar4 + 0x6c) = iVar3;
            *(int *)(iVar4 + 0x68) = iVar4;
          }
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + 0x174);
          *(int *)(iVar2 + 0x174) = iVar3;
        }
        iVar7 = iVar7 + 4;
        iVar6 = iVar6 + 1;
        FUN_baabb6d0(iVar3);
      } while (iVar6 < local_cc);
    }
    *param_4 = *local_dc;
  }
  if (0x10 < local_d0) {
    FUN_baac8b80(local_dc);
    FUN_baac8b80(local_d8);
    FUN_baac8b80(local_d4);
  }
  return uVar5;
}


