
/* ==== FUN_00405fe7 @ 00405fe7 ==== 
 * signature: undefined __thiscall FUN_00405fe7(short param_1, int param_2)
 * body: 00405fe7-00406083;00406090-004060aa
 */

void __thiscall FUN_00405fe7(short param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int in_EAX;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if (in_EAX < unaff_EBX) {
      iVar5 = (int)*(short *)(DAT_0040f588 + 2 + in_EAX * 2);
      iVar4 = (int)*(short *)(DAT_0040f588 + in_EAX * 2);
      uVar1 = *(ushort *)(unaff_ESI + iVar5 * 4);
      uVar2 = *(ushort *)(unaff_ESI + iVar4 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 && (*(byte *)(iVar5 + DAT_0040f58c) <= *(byte *)(iVar4 + DAT_0040f58c)))))
      {
        param_1 = param_1 + 1;
      }
    }
    iVar4 = (int)param_1;
    uVar1 = *(ushort *)(unaff_ESI + param_2 * 4);
    sVar3 = *(short *)(DAT_0040f588 + iVar4 * 2);
    uVar2 = *(ushort *)(unaff_ESI + sVar3 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 && (*(byte *)(param_2 + DAT_0040f58c) <= *(byte *)(sVar3 + DAT_0040f58c)))))
    break;
    param_1 = param_1 * 2;
    *(short *)(DAT_0040f588 + unaff_EDI * 2) = sVar3;
    in_EAX = (int)param_1;
    unaff_EBX = DAT_0040f4d8;
    unaff_EDI = iVar4;
  } while (in_EAX <= DAT_0040f4d8);
  *(short *)(DAT_0040f588 + unaff_EDI * 2) = (short)param_2;
  return;
}


