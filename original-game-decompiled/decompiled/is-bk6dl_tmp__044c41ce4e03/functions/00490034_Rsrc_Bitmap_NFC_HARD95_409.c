
/* ==== Rsrc_Bitmap_NFC_HARD95_409 @ 00490034 ==== 
 * signature: undefined Rsrc_Bitmap_NFC_HARD95_409(void)
 * body: 00490034-0049005f
 * note: Rsrc_Bitmap_NFC_HARD95_409 Size of resource: 0xd8 bytes
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Rsrc_Bitmap_NFC_HARD95_409 Size of resource: 0xd8 bytes */

uint Rsrc_Bitmap_NFC_HARD95_409(undefined4 *param_1,uint *param_2)

{
  ushort *puVar1;
  code *pcVar2;
  short sVar3;
  uint uVar4;
  int extraout_EDX;
  uint unaff_EBX;
  undefined4 *puVar5;
  undefined4 *unaff_EBP;
  undefined4 uVar6;
  int unaff_EDI;
  
  DAT_9f5620d2 = SUB41(param_1,0);
  uVar6 = *unaff_EBP;
  *param_2 = *param_2 ^ unaff_EBX;
  *(undefined4 *)(unaff_EDI + -0x2fa3cca8) = 0x57fba7d6;
  *unaff_EBP = 0x69e8a2ac;
  pcVar2 = (code *)*param_1;
  puVar5 = unaff_EBP + -1;
  unaff_EBP[-1] = 0x49004e;
  uVar4 = (*pcVar2)();
  puVar1 = (ushort *)(extraout_EDX + 0x9cf6382 + uVar4 * 8);
  sVar3 = ((ushort)extraout_EDX & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  *(undefined4 *)((int)puVar5 + -4) = uVar6;
  return uVar4 & 0xada10daf;
}


