
/* ==== RLDDIClipPointsHW @ 52225dd0 ==== 
 * signature: undefined __cdecl RLDDIClipPointsHW(int param_1)
 * body: 52225dd0-52225f3f
 */

void __cdecl RLDDIClipPointsHW(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  short sVar6;
  int *piVar7;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  undefined *in_stack_00000028;
  uint local_1c;
  uint local_18;
  ushort local_12;
  
                    /* 0x5dd0  12  RLDDIClipPointsHW */
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  uVar5 = (uint)*(ushort *)(in_stack_00000014 + 2);
  iVar3 = FUN_52226df0(in_stack_0000001c);
  if (iVar3 != 0) {
    *(int *)(param_1 + 0xcc) = (int)in_stack_00000020 - *(int *)(param_1 + 200);
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      sVar6 = 0;
      local_18 = (uint)*in_stack_00000020;
      local_12 = in_stack_00000020[1];
      local_1c = (uint)local_12;
      if (local_18 != 0) {
        piVar7 = (int *)(iVar3 + local_1c * 0x10);
        do {
          iVar2 = *piVar7;
          piVar7 = piVar7 + 4;
          local_1c = local_1c + 1;
          if (iVar2 == 0) {
            sVar6 = sVar6 + 1;
          }
          else {
            if (sVar6 != 0) {
              psVar4 = (short *)FUN_52226e20(param_1);
              psVar4[1] = local_12;
              *psVar4 = sVar6;
              FUN_52226e40();
              FUN_52226f90(param_1,in_stack_00000028,in_stack_00000018,(int)psVar4,uVar1,1,
                           (int)psVar4);
            }
            sVar6 = 0;
            local_12 = (ushort)local_1c;
          }
          local_18 = local_18 - 1;
        } while (local_18 != 0);
      }
      if (sVar6 != 0) {
        psVar4 = (short *)FUN_52226e20(param_1);
        psVar4[1] = local_12;
        *psVar4 = sVar6;
        FUN_52226e40();
        FUN_52226f90(param_1,in_stack_00000028,in_stack_00000018,(int)psVar4,uVar1,1,(int)psVar4);
      }
      in_stack_00000020 = in_stack_00000020 + 2;
    }
    FUN_52226e10();
  }
  return;
}


