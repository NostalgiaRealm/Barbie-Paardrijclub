
/* ==== FUN_004c5ee0 @ 004c5ee0 ==== 
 * signature: undefined __cdecl FUN_004c5ee0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, int * param_8)
 * body: 004c5ee0-004c5fbd
 */

void __cdecl
FUN_004c5ee0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int *param_8)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar3;
  
  uVar2 = FUN_004c5fc0((ushort *)&param_3,(ushort *)&param_4,(ushort *)&param_5,(ushort *)&param_6,
                       param_8);
  if ((short)uVar2 != 0) {
    puVar5 = (undefined4 *)((short)param_4 * param_2 + param_1 + (short)param_3 * 4);
    iVar8 = param_5 - param_3;
    if ((short)iVar8 < 1) {
      param_8._0_2_ = -1;
      iVar8 = -iVar8;
    }
    else {
      param_8._0_2_ = 1;
    }
    iVar6 = param_6 - param_4;
    if ((short)iVar6 < 1) {
      param_2 = -param_2;
      iVar6 = -iVar6;
    }
    iVar3 = iVar6;
    if ((short)iVar6 <= (short)iVar8) {
      iVar3 = iVar8;
    }
    sVar1 = (short)iVar3;
    uVar4 = (uint)(ushort)(sVar1 >> 1);
    if (sVar1 != 0) {
      param_1 = (int)sVar1;
      uVar7 = uVar4;
      do {
        uVar4 = uVar4 + iVar8;
        *puVar5 = param_7;
        if (sVar1 < (short)uVar4) {
          uVar4 = uVar4 - iVar3;
          puVar5 = puVar5 + (short)param_8;
        }
        uVar7 = uVar7 + iVar6;
        if (sVar1 < (short)uVar7) {
          uVar7 = uVar7 - iVar3;
          puVar5 = (undefined4 *)((int)puVar5 + (int)(short)param_2);
        }
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    *puVar5 = param_7;
  }
  return;
}


