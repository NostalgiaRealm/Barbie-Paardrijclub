
/* ==== FUN_2001b7a0 @ 2001b7a0 ==== 
 * signature: undefined __fastcall FUN_2001b7a0(int param_1, int param_2, int param_3)
 * body: 2001b7a0-2001b89a
 */

void __fastcall FUN_2001b7a0(int param_1,int param_2,int param_3)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_4;
  
  puVar7 = &DAT_200303e0;
  puVar8 = (undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 0x74);
  for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  local_4 = 0;
  piVar3 = (int *)(param_3 + 8);
  psVar4 = (short *)(*piVar3 + (int)piVar3);
  *(int **)(param_1 + 0x30) = piVar3;
  if (*(int *)(param_3 + 0xc) != 0) {
    do {
      puVar5 = &DAT_20030244;
      do {
        puVar5 = puVar5 + 3;
      } while (puVar5 < &DAT_2003028c);
      puVar5 = &DAT_2003028c;
      do {
        puVar5 = puVar5 + 3;
      } while (puVar5 < &DAT_200302f8);
      uVar6 = 0;
      psVar1 = &DAT_200302f8;
      do {
        if ((((*psVar1 == *psVar4) && (psVar1[1] == psVar4[1])) && (psVar1[2] == psVar4[2])) &&
           (psVar4[3] == psVar1[3])) break;
        psVar1 = psVar1 + 4;
        uVar6 = uVar6 + 1;
      } while (psVar1 < &DAT_200303e0);
      if (uVar6 < 0x1d) {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + (param_2 * 0x1d + uVar6) * 4) =
             *(undefined4 *)(psVar4 + 4);
      }
      psVar4 = psVar4 + 6;
      local_4 = local_4 + 1;
    } while (local_4 < *(uint *)(param_3 + 0xc));
  }
  return;
}


