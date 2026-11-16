
/* ==== FUN_004c5d10 @ 004c5d10 ==== 
 * signature: undefined __cdecl FUN_004c5d10(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined1 param_7, int * param_8)
 * body: 004c5d10-004c5deb
 */

void __cdecl
FUN_004c5d10(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            undefined1 param_7,int *param_8)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar3;
  
  uVar2 = FUN_004c5fc0((ushort *)&param_3,(ushort *)&param_4,(ushort *)&param_5,(ushort *)&param_6,
                       param_8);
  if ((short)uVar2 != 0) {
    iVar6 = param_5 - param_3;
    puVar7 = (undefined1 *)((short)param_4 * param_2 + (short)param_3 + param_1);
    if ((short)iVar6 < 1) {
      param_8._0_2_ = -1;
      iVar6 = -iVar6;
    }
    else {
      param_8._0_2_ = 1;
    }
    iVar5 = param_6 - param_4;
    if ((short)iVar5 < 1) {
      param_2 = -param_2;
      iVar5 = -iVar5;
    }
    iVar3 = iVar5;
    if ((short)iVar5 <= (short)iVar6) {
      iVar3 = iVar6;
    }
    sVar1 = (short)iVar3;
    uVar4 = (uint)(ushort)(sVar1 >> 1);
    if (sVar1 != 0) {
      param_1 = (int)sVar1;
      uVar8 = uVar4;
      do {
        uVar4 = uVar4 + iVar6;
        *puVar7 = param_7;
        if (sVar1 < (short)uVar4) {
          uVar4 = uVar4 - iVar3;
          puVar7 = puVar7 + (short)param_8;
        }
        uVar8 = uVar8 + iVar5;
        if (sVar1 < (short)uVar8) {
          uVar8 = uVar8 - iVar3;
          puVar7 = puVar7 + (short)param_2;
        }
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    *puVar7 = param_7;
  }
  return;
}


