
/* ==== RLDDIClipPointsSW @ 522264e0 ==== 
 * signature: undefined __cdecl RLDDIClipPointsSW(int param_1)
 * body: 522264e0-522265f7
 */

void __cdecl RLDDIClipPointsSW(int param_1)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  int *piVar6;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  ushort *in_stack_00000020;
  undefined *in_stack_00000028;
  uint local_c;
  ushort local_6;
  
                    /* 0x64e0  8  RLDDIClipPointsSW */
  uVar3 = (uint)*(ushort *)(in_stack_00000014 + 2);
  if (in_stack_0000001c != 0) {
    *(int *)(param_1 + 300) = (int)in_stack_00000020 - *(int *)(param_1 + 0x130);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      sVar5 = 0;
      local_c = (uint)*in_stack_00000020;
      local_6 = in_stack_00000020[1];
      uVar4 = (uint)local_6;
      if (local_c != 0) {
        piVar6 = (int *)(in_stack_0000001c + uVar4 * 0x10);
        do {
          iVar1 = *piVar6;
          piVar6 = piVar6 + 4;
          uVar4 = uVar4 + 1;
          if (iVar1 == 0) {
            sVar5 = sVar5 + 1;
          }
          else {
            if (sVar5 != 0) {
              psVar2 = (short *)FUN_52227350();
              psVar2[1] = local_6;
              *psVar2 = sVar5;
              FUN_52227400(param_1,in_stack_00000028,in_stack_00000018,psVar2,0,1,psVar2);
            }
            sVar5 = 0;
            local_6 = (ushort)uVar4;
          }
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      if (sVar5 != 0) {
        psVar2 = (short *)FUN_52227350();
        psVar2[1] = local_6;
        *psVar2 = sVar5;
        FUN_52227400(param_1,in_stack_00000028,in_stack_00000018,psVar2,0,1,psVar2);
      }
      in_stack_00000020 = in_stack_00000020 + 2;
    }
  }
  return;
}


