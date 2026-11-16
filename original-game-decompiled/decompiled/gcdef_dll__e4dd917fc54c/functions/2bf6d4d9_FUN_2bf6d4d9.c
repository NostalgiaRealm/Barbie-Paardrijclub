
/* ==== FUN_2bf6d4d9 @ 2bf6d4d9 ==== 
 * signature: short __fastcall FUN_2bf6d4d9(char param_1, undefined4 param_2)
 * body: 2bf6d4d9-2bf6d4db
 */

short __fastcall FUN_2bf6d4d9(char param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  int *in_EAX;
  undefined3 uVar7;
  int iVar5;
  int iVar6;
  char extraout_CL;
  char cVar8;
  char extraout_DL;
  char extraout_DL_00;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_PF;
  undefined8 uVar9;
  undefined4 uVar4;
  
  if (!in_PF) {
    sVar3 = (short)(char)in_EAX * (short)*unaff_EBX;
    uVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar3);
    pcVar1 = (code *)swi(4);
    if ((char)sVar3 != sVar3) {
      uVar9 = (*pcVar1)();
      param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar4 = (undefined4)uVar9;
      param_1 = extraout_CL;
    }
    sVar3 = (short)(char)((char)uVar4 * *unaff_EBX * *unaff_EBX * *unaff_EBX) * (short)*unaff_EBX;
    iVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),sVar3);
    cVar8 = (char)sVar3;
    (&stack0x00000000)[iVar5] = (&stack0x00000000)[iVar5] + cVar8;
    uVar7 = (undefined3)((uint)iVar5 >> 8);
    iVar5 = CONCAT31(uVar7,cVar8 + '8');
    *(int *)(&stack0x00000000 + iVar5) = *(int *)(&stack0x00000000 + iVar5) + iVar5;
    iVar6 = CONCAT31(uVar7,cVar8 + 'N');
    iVar5 = *(int *)(iVar6 + 0x2bf6ce56);
    cVar8 = (char)param_2 + (char)*(int *)(iVar6 + 0x2bf6ce56);
    *unaff_EDI = *unaff_ESI;
    pcVar1 = (code *)swi(4);
    if (SCARRY4(CONCAT22((short)((uint)param_2 >> 0x10),
                         CONCAT11((byte)((uint)param_2 >> 8) ^ param_1 - (char)unaff_ESI,
                                  (char)param_2)),iVar5)) {
      iVar6 = (*pcVar1)();
      cVar8 = extraout_DL;
    }
    sVar3 = (short)(char)iVar6 * (short)*unaff_EBX;
    cVar2 = (char)sVar3;
    unaff_EDI[1] = unaff_ESI[1];
    pcVar1 = (code *)swi(4);
    if (cVar2 != sVar3) {
      cVar2 = (*pcVar1)();
      cVar8 = extraout_DL_00;
    }
    return (short)(char)(cVar2 * *unaff_EBX * *unaff_EBX - cVar8) * (short)*unaff_EBX;
  }
  pcVar1 = (code *)swi(4);
  if (SBORROW4((int)unaff_EDI,*in_EAX)) {
    (*pcVar1)();
  }
  pcVar1 = (code *)swi(3);
  sVar3 = (*pcVar1)();
  return sVar3;
}


