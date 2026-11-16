
/* ==== FUN_00405fb0 @ 00405fb0 ==== 
 * signature: undefined __cdecl FUN_00405fb0(int param_1, int param_2)
 * body: 00405fb0-00405fe6
 */

void __cdecl FUN_00405fb0(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  
  sVar6 = (short)param_2 * 2;
  sVar1 = *(short *)(DAT_0040f588 + param_2 * 2);
  iVar5 = (int)sVar6;
  if (iVar5 <= DAT_0040f4d8) {
    do {
      if (iVar5 < DAT_0040f4d8) {
        iVar7 = (int)*(short *)(DAT_0040f588 + 2 + iVar5 * 2);
        iVar5 = (int)*(short *)(DAT_0040f588 + iVar5 * 2);
        uVar2 = *(ushort *)(param_1 + iVar7 * 4);
        uVar3 = *(ushort *)(param_1 + iVar5 * 4);
        if ((uVar2 < uVar3) ||
           ((uVar2 == uVar3 && (*(byte *)(iVar7 + DAT_0040f58c) <= *(byte *)(iVar5 + DAT_0040f58c)))
           )) {
          sVar6 = sVar6 + 1;
        }
      }
      iVar7 = (int)sVar6;
      uVar2 = *(ushort *)(param_1 + sVar1 * 4);
      sVar4 = *(short *)(DAT_0040f588 + iVar7 * 2);
      uVar3 = *(ushort *)(param_1 + sVar4 * 4);
      if ((uVar2 < uVar3) ||
         ((uVar2 == uVar3 && (*(byte *)(sVar1 + DAT_0040f58c) <= *(byte *)(sVar4 + DAT_0040f58c)))))
      break;
      sVar6 = sVar6 * 2;
      *(short *)(DAT_0040f588 + param_2 * 2) = sVar4;
      iVar5 = (int)sVar6;
      param_2 = iVar7;
    } while (iVar5 <= DAT_0040f4d8);
  }
  *(short *)(DAT_0040f588 + param_2 * 2) = sVar1;
  return;
}


