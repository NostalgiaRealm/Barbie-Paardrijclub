
/* ==== sub_00300020 @ 00300020 ==== 
 * signature: undefined sub_00300020(void)
 * body: 00300020-0030019e
 */

/* WARNING: Type propagation algorithm not settling */

int * sub_00300020(uint param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_DX;
  int **ppiVar8;
  int **ppiVar9;
  byte in_AF;
  bool bVar10;
  byte in_TF;
  byte in_IF;
  byte bVar11;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int *local_90 [16];
  uint auStack_50 [16];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar11 = 0;
  bVar1 = in(param_2);
  *param_3 = (bVar1 & 0xf0 ^ 0xf0) >> 4;
  ppiVar9 = local_90;
  local_90[0] = param_5;
  ppiVar8 = local_90;
  for (iVar5 = 0x1f; ppiVar9 = ppiVar9 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppiVar9 = *ppiVar8;
    ppiVar8 = ppiVar8 + 1;
  }
  bVar10 = (param_1 & 0xf) == 0;
  if (!bVar10) {
    uVar2 = (*(code *)BYTE_ARRAY_00100000._4_4_)
                      ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                       (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)((POPCOUNT(param_1 & 0xf) & 1U) == 0) * 4 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    if (bVar10) {
      local_90[0] = param_5;
      ppiVar9 = local_90;
      ppiVar8 = local_90 + 1;
      for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppiVar8 = *ppiVar9;
        ppiVar9 = ppiVar9 + (uint)bVar11 * -2 + 1;
        ppiVar8 = ppiVar8 + (uint)bVar11 * -2 + 1;
      }
      out(extraout_DX,uVar2);
      (*(code *)BYTE_ARRAY_00100000._4_4_)();
      if (bVar10) {
        uVar6 = 7;
        do {
          param_4[uVar6] = 0;
          bVar1 = (char)uVar6 - 1;
          uVar6 = (uint)bVar1;
        } while (-1 < (char)bVar1);
        piVar3 = param_5;
        uVar7 = param_1;
        if ((param_1 & 1) != 0) {
          do {
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[4] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            cVar4 = (char)uVar7 + -2;
            uVar6 = CONCAT31((int3)(uVar7 >> 8),cVar4);
            uVar7 = uVar6;
          } while (-1 < cVar4);
          *param_4 = -((int)piVar3 - (int)param_5);
          param_4[4] = -(param_4[4] - (int)param_5);
        }
        if ((param_1 & 2) != 0) {
          uVar6 = 0;
          piVar3 = param_5;
          do {
            uVar7 = uVar6 | 2;
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[5] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            bVar1 = ((byte)uVar6 | 2) + 1;
            uVar6 = (uint)bVar1;
          } while ((bVar1 & 0x10) == 0);
          param_4[1] = -((int)piVar3 - (int)param_5);
          param_4[5] = -(param_4[5] - (int)param_5);
        }
        if ((param_1 & 4) != 0) {
          uVar6 = 0;
          piVar3 = param_5;
          do {
            uVar7 = uVar6 | 4;
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[6] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            bVar1 = ((byte)uVar6 | 4) + 1;
            uVar6 = (uint)bVar1;
          } while ((bVar1 & 0x10) == 0);
          param_4[2] = -((int)piVar3 - (int)param_5);
          param_4[6] = -(param_4[6] - (int)param_5);
        }
        uVar7 = 8;
        piVar3 = param_5;
        if ((param_1 & 8) == 0) {
          return param_4;
        }
        do {
          if ((int)local_90[uVar7] <= (int)piVar3) {
            piVar3 = local_90[uVar7];
            uVar6 = auStack_50[uVar7];
          }
          bVar1 = (char)uVar7 + 1;
          uVar7 = (uint)bVar1;
        } while ((bVar1 & 0x10) == 0);
        param_4[3] = -((int)piVar3 - (int)param_5);
        param_4[7] = -(uVar6 - (int)param_5);
        return param_4;
      }
    }
    param_5 = (int *)0x0;
  }
  return param_5;
}


