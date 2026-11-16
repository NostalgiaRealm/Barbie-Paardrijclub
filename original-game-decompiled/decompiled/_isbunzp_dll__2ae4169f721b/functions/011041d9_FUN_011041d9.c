
/* ==== FUN_011041d9 @ 011041d9 ==== 
 * signature: undefined FUN_011041d9(void)
 * body: 011041d9-011041db
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_011041d9(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *in_EAX;
  uint uVar5;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar6;
  char in_AF;
  
  uVar5 = *in_EAX;
  bVar2 = *param_1;
  bVar4 = (byte)in_EAX;
  *param_1 = *param_1 + bVar4;
  *in_EAX = (uint)&stack0x00000000 | uVar5;
  *param_1 = *param_1 + bVar4 + CARRY1(bVar2,bVar4);
  bVar2 = *param_1;
  *param_1 = *param_1 + bVar4;
  *param_1 = *param_1 + bVar4 + CARRY1(bVar2,bVar4);
  uVar5 = *in_EAX;
  *unaff_EBX = *unaff_EBX + unaff_EBP;
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),(byte)param_2 & (byte)uVar5) & *in_EAX;
  *(int *)(unaff_EDI + 0x23011027) = (int)(param_1 + *(int *)(unaff_EDI + 0x23011027));
  bVar4 = bVar4 & 0x10;
  *(int *)(unaff_EDI + 0x1b011028) = *(int *)(unaff_EDI + 0x1b011028) + (int)unaff_EBX;
  *param_1 = *param_1 + bVar4;
  bVar2 = *param_1;
  bVar3 = *param_1 + (bVar4 - 0x26);
  *param_1 = bVar3 + (bVar4 < 0x26);
  *param_1 = *param_1 + 0x26 + (CARRY1(bVar2,bVar4 - 0x26) || CARRY1(bVar3,bVar4 < 0x26));
  *param_1 = *param_1 + 1;
  iRam2c011027 = CONCAT31(iRam2c011027._1_3_,(char)iRam2c011027 - (char)uVar5);
  *(int *)(uVar5 + 0x28011028) = *(int *)(uVar5 + 0x28011028) + unaff_EBP;
  iRam2c011027 = iRam2c011027 + uVar5 * -2;
  *(byte **)(param_1 + 0x7f01102a) = param_1 + *(int *)(param_1 + 0x7f01102a);
  uVar5 = uVar5 - iRam2c011027;
  *unaff_EBX = *unaff_EBX + 0x2c011027;
  puVar1 = (uint *)(param_1 + 0xa01102c);
  bVar6 = CARRY4(*puVar1,uVar5);
  *puVar1 = *puVar1 + uVar5;
  bVar4 = in_AF * -6 + '\x17' + bVar6 * -0x60;
  bVar2 = *param_1;
  bVar3 = *param_1;
  *param_1 = bVar3 + bVar4 + bVar6;
  *(int *)(param_1 + -4) = unaff_ESI + 4;
  *param_1 = *param_1 + bVar4 + (CARRY1(bVar2,bVar4) || CARRY1(bVar3 + bVar4,bVar6));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


