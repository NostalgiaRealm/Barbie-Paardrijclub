
/* ==== FUN_56675800 @ 56675800 ==== 
 * signature: undefined1 * __cdecl FUN_56675800(int * param_1, int param_2, int param_3, int * param_4, uint param_5, ushort * param_6, uint param_7, uint param_8, uint param_9)
 * body: 56675800-56675ba5
 */

undefined1 * __cdecl
FUN_56675800(int *param_1,int param_2,int param_3,int *param_4,uint param_5,ushort *param_6,
            uint param_7,uint param_8,uint param_9)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short sVar7;
  int *piVar8;
  uint uVar9;
  ushort *puVar10;
  
  iVar4 = *(int *)(*(int *)param_1[0x153] + 0x5c);
  FUN_56673df0(*(int *)param_1[0x153] + 0xf4,param_2,param_8);
  if ((undefined **)*param_1 == &PTR_FUN_566812e0) {
    if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
      puVar2 = (undefined1 *)
               FUN_56676080((int)param_1,param_2,3,(int)param_4,param_5,param_6,param_7,param_9);
      return puVar2;
    }
    if (*(int *)(iVar4 + 0x1e4) != 0) {
      puVar2 = (undefined1 *)
               FUN_566763f0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],
                            param_5,param_8,(ushort *)param_1[0x284],param_6);
      return puVar2;
    }
    puVar2 = (undefined1 *)
             FUN_56676080((int)param_1,param_2,3,(int)param_4,param_5,param_6,param_7,param_9);
    return puVar2;
  }
  if (((((param_2 == 4) || (param_2 == 6)) || (param_2 == 5)) && (param_5 < DAT_56687444)) &&
     ((*(int *)(iVar4 + 0x1e4) == 0 || ((param_9 & 4) != 0)))) {
    uVar3 = param_1[0x27e] + 0x1fU & 0xffffffe0;
    param_1[0x27e] = uVar3;
    if ((DAT_56687454 <= uVar3 + param_5 * 0x20) || (DAT_56687448 <= param_1[0x280] + param_8)) {
      FUN_56673e40((int)param_1);
    }
    piVar8 = (int *)(param_1[0x27d] + param_1[0x27e]);
    for (iVar4 = (param_5 & 0x7ffffff) << 3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar8 = *param_4;
      param_4 = param_4 + 1;
      piVar8 = piVar8 + 1;
    }
    psVar6 = (short *)(param_1[0x27c] + param_1[0x280] * 8);
    sVar7 = (short)((uint)param_1[0x27e] >> 5);
    uVar3 = param_8;
    if (param_2 == 4) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *psVar6 = *param_6 + sVar7;
        psVar6[1] = param_6[1] + sVar7;
        psVar6[2] = param_6[2] + sVar7;
        psVar6[3] = 0x700;
        psVar6 = psVar6 + 4;
        param_6 = param_6 + 3;
      }
    }
    else if (param_2 == 5) {
      uVar3 = 0;
      if (param_8 != 0) {
        do {
          psVar5 = psVar6 + 4;
          uVar9 = uVar3 + 1;
          *psVar6 = param_6[uVar3] + sVar7;
          psVar6[1] = param_6[uVar9] + sVar7;
          psVar6[2] = param_6[uVar3 + 2] + sVar7;
          psVar6[3] = 0x700;
          if (uVar9 < param_8) {
            psVar5 = psVar6 + 8;
            psVar6[4] = param_6[uVar9] + sVar7;
            psVar6[5] = param_6[uVar3 + 3] + sVar7;
            psVar6[6] = param_6[uVar3 + 2] + sVar7;
            psVar6[7] = 0x700;
          }
          uVar3 = uVar3 + 2;
          psVar6 = psVar5;
        } while (uVar3 < param_8);
      }
    }
    else if ((param_2 == 6) && (param_8 != 0)) {
      puVar10 = param_6 + 1;
      do {
        uVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        *psVar6 = uVar1 + sVar7;
        psVar6[1] = *puVar10 + sVar7;
        uVar3 = uVar3 - 1;
        psVar6[2] = *param_6 + sVar7;
        psVar6[3] = 0x700;
        psVar6 = psVar6 + 4;
      } while (uVar3 != 0);
    }
    psVar6 = (short *)(param_1[0x27b] + 4 + param_1[0x281] * 6);
    *psVar6 = *psVar6 + (short)param_8;
    psVar6 = (short *)(param_1[0x27b] + 2 + param_1[0x281] * 6);
    *psVar6 = *psVar6 + (short)param_5;
    param_1[0x27e] = param_1[0x27e] + param_5 * 0x20;
    param_1[0x280] = param_1[0x280] + param_8;
    return (undefined1 *)0x0;
  }
  FUN_56673e40((int)param_1);
  if ((param_3 == 3) && ((*(uint *)((int)param_1 + 0x9da) & 4) != 0)) {
    puVar2 = FUN_56674690((int)param_1,param_2,(int)param_4,param_8,param_6);
    return puVar2;
  }
  if (*(int *)(iVar4 + 0x1e4) != 0) {
    puVar2 = (undefined1 *)
             FUN_566749e0((int)param_1,param_2,param_3,param_4,(undefined4 *)param_1[0x286],param_5,
                          param_8,(ushort *)param_1[0x284],param_6);
    return puVar2;
  }
  puVar2 = FUN_56674690((int)param_1,param_2,(int)param_4,param_8,param_6);
  return puVar2;
}


