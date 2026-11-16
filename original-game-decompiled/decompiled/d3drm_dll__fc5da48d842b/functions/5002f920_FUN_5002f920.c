
/* ==== FUN_5002f920 @ 5002f920 ==== 
 * signature: undefined4 __cdecl FUN_5002f920(undefined4 param_1, int param_2, float param_3)
 * body: 5002f920-5002fd4c
 */

undefined4 __cdecl FUN_5002f920(undefined4 param_1,int param_2,float param_3)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  float10 fVar12;
  float fVar13;
  uint *in_stack_00002010;
  uint *in_stack_00002014;
  int in_stack_00002018;
  int in_stack_0000201c;
  uint in_stack_00002020;
  
  FUN_50041670();
  DAT_50051724 = (undefined4 *)0x0;
  DAT_50051728 = (undefined4 *)0x0;
  DAT_5005172c = (undefined4 *)0x0;
  DAT_50051730 = (undefined4 *)0x0;
  iVar7 = in_stack_0000201c * in_stack_00002018;
  DAT_5005171c = (undefined4 *)0x0;
  uVar2 = FUN_50010e20((int *)&DAT_50051730,0x23184);
  if ((((uVar2 != 0) || (uVar2 = FUN_50010e20((int *)&DAT_5005172c,0x23184), uVar2 != 0)) ||
      (uVar2 = FUN_50010e20((int *)&DAT_50051728,0x23184), uVar2 != 0)) ||
     ((uVar2 = FUN_50010e20((int *)&DAT_50051724,0x23184), uVar2 != 0 ||
      (uVar2 = FUN_50010e20((int *)&DAT_5005171c,0x23184), uVar2 != 0)))) {
    FUN_50010ea0((int)DAT_50051730);
    FUN_50010ea0((int)DAT_5005172c);
    FUN_50010ea0((int)DAT_50051728);
    FUN_50010ea0((int)DAT_50051724);
    FUN_50010ea0((int)DAT_5005171c);
    return DAT_50051afc;
  }
  iVar3 = FUN_5002fd50(DAT_50051730,DAT_5005172c,DAT_50051728,DAT_50051724,DAT_5005171c,
                       in_stack_00002014,iVar7);
  if (iVar3 != 0) {
    return DAT_50051afc;
  }
  FUN_5002fec0((int)DAT_50051730,(int)DAT_5005172c,(int)DAT_50051728,(int)DAT_50051724,
               (int)DAT_5005171c);
  uVar2 = 0;
  uVar9 = 1;
  if (1 < in_stack_00002020) {
    do {
      iVar3 = FUN_50030340((int *)(&stack0x0000040c + uVar2 * 0x1c),
                           (int *)(&stack0x0000040c + uVar9 * 0x1c));
      if (iVar3 == 0) {
        (&param_3)[uVar2] = 0.0;
        uVar9 = uVar9 - 1;
      }
      else {
        if (*(int *)(&stack0x00000424 + uVar2 * 0x1c) < 2) {
          (&param_3)[uVar2] = 0.0;
        }
        else {
          fVar12 = FUN_500301f0((int *)(&stack0x0000040c + uVar2 * 0x1c));
          (&param_3)[uVar2] = (float)fVar12;
        }
        if (*(int *)(&stack0x00000424 + uVar9 * 0x1c) < 2) {
          (&param_3)[uVar9] = 0.0;
        }
        else {
          fVar12 = FUN_500301f0((int *)(&stack0x0000040c + uVar9 * 0x1c));
          (&param_3)[uVar9] = (float)fVar12;
        }
      }
      uVar2 = 0;
      uVar8 = 1;
      fVar13 = param_3;
      if (uVar9 != 0) {
        do {
          if (fVar13 < (&param_3)[uVar8]) {
            fVar13 = (&param_3)[uVar8];
            uVar2 = uVar8;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 <= uVar9);
      }
      if ((int)fVar13 < 1) {
        in_stack_00002020 = uVar9 + 1;
        break;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < in_stack_00002020);
  }
  FUN_50010ea0((int)DAT_5005171c);
  uVar2 = FUN_50010e20(&param_2,0x8c61);
  if (uVar2 == 0) {
    uVar2 = 0;
    if (in_stack_00002020 != 0) {
      pfVar10 = &param_3;
      piVar11 = (int *)&stack0x0000040c;
      do {
        FUN_50030990(piVar11,(char)uVar2,param_2);
        iVar3 = FUN_50030150(piVar11,(int)DAT_50051730);
        if (iVar3 == 0) {
          *pfVar10 = -1.7014118e+38;
        }
        else {
          iVar4 = FUN_50030150(piVar11,(int)DAT_5005172c);
          iVar5 = FUN_50030150(piVar11,(int)DAT_50051728);
          iVar6 = FUN_50030150(piVar11,(int)DAT_50051724);
          *pfVar10 = (float)((iVar4 / iVar3 | 0xffffff00U) << 0x10 | iVar5 / iVar3 << 8 |
                            iVar6 / iVar3);
        }
        pfVar10 = pfVar10 + 1;
        piVar11 = piVar11 + 7;
        uVar2 = uVar2 + 1;
      } while (uVar2 < in_stack_00002020);
    }
    if (iVar7 != 0) {
      iVar3 = 0;
      do {
        puVar1 = (ushort *)(DAT_50051720 + iVar3);
        iVar3 = iVar3 + 2;
        iVar7 = iVar7 + -1;
        *in_stack_00002010 =
             ((uint)(&param_3)[*(byte *)((uint)*puVar1 + param_2)] ^ *in_stack_00002014) & 0xffffff
             ^ *in_stack_00002014;
        in_stack_00002010 = in_stack_00002010 + 1;
        in_stack_00002014 = in_stack_00002014 + 1;
      } while (iVar7 != 0);
    }
    FUN_50010ea0((int)DAT_50051730);
    FUN_50010ea0((int)DAT_5005172c);
    FUN_50010ea0((int)DAT_50051728);
    FUN_50010ea0((int)DAT_50051724);
    FUN_50010ea0(DAT_50051720);
    FUN_50010ea0(param_2);
    return 0;
  }
  return DAT_50051afc;
}


