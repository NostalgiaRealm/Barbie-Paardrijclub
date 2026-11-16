
/* ==== FUN_baaae1a0 @ baaae1a0 ==== 
 * signature: undefined4 __cdecl FUN_baaae1a0(int param_1, int * param_2, int param_3)
 * body: baaae1a0-baaae3aa
 */

undefined4 __cdecl FUN_baaae1a0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_4 = *(int *)(param_1 + 4);
  local_c = 0;
  if (0 < param_3) {
    local_10 = param_2;
    do {
      local_14 = 0;
      local_1c = 0;
      local_20 = 0;
      iVar1 = *local_10;
      iVar2 = *(int *)(iVar1 + 4);
      iVar4 = *(int *)(iVar2 + 0x14);
      local_8 = (uint)(iVar4 != 0);
      bVar3 = iVar4 == 0 || iVar4 == 2;
      local_18 = *(uint *)(iVar1 + 0x20);
      if ((*(uint *)(iVar2 + 4) & 4) == 0) {
        if (bVar3) {
          if (iVar4 == 2) {
            local_24 = *(uint *)(iVar2 + 0xc);
            uVar5 = *(uint *)(iVar2 + 8);
          }
          else {
            local_24 = *(uint *)(iVar2 + 0x18);
            if ((local_18 & 0x800000) == 0) {
              uVar5 = (uint)*(ushort *)(iVar2 + 0x1c);
              local_24 = (local_24 ^ (int)local_24 >> 0x1f) - ((int)local_24 >> 0x1f);
            }
            else {
              uVar5 = 1;
            }
          }
          if ((local_18 & 0x800) == 0) {
            uVar6 = (*(uint *)(iVar2 + 4) & 0x2000) >> 0xd;
            iVar4 = FUN_baaae3b0(param_1,local_24,uVar5,&local_20,iVar1,1,&local_1c,&local_14,uVar6)
            ;
            if (iVar4 == 0) {
              iVar4 = FUN_baaae3b0(param_1,local_24,uVar5,&local_20,iVar1,0,&local_1c,&local_14,
                                   uVar6);
            }
          }
          else {
            iVar4 = 0;
            local_20 = 0;
          }
        }
      }
      else if (bVar3) {
        iVar4 = *(int *)(local_4 + 8);
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
      if ((iVar4 == 0) && ((*(uint *)(iVar2 + 4) & 4) == 0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        return 0x8876017c;
      }
      *(uint *)(iVar2 + 0xc) = local_20;
      *(int *)(iVar2 + 0x14) = iVar4;
      if (((local_1c != 0) && (local_8 == 0)) && ((local_18 & 0x800000) == 0)) {
        *(uint *)(iVar2 + 0x18) = local_1c;
      }
      local_14 = *(uint *)(iVar1 + 0x20) | local_14;
      *(uint *)(iVar1 + 0x20) = local_14;
      if (((local_14 & 0x4000) != 0) && ((local_14 & 0x30000000) == 0)) {
        *(uint *)(iVar1 + 0x20) = local_14 | 0x10000000;
      }
      if (((*(uint *)(iVar1 + 0x20) & 0x20000000) != 0) &&
         (iVar1 = *(int *)(iVar2 + 0xc), iVar1 != 0)) {
        *(int *)(*(int *)(iVar2 + -4) + 4) =
             (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) + *(int *)(iVar2 + 0x14);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_c < param_3);
  }
  return 0;
}


