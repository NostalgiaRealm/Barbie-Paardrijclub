
/* ==== FUN_00479fa7 @ 00479fa7 ==== 
 * signature: undefined __register FUN_00479fa7(byte * param_1, undefined4 param_2)
 * body: 00479fa7-00479fb4
 */

void FUN_00479fa7(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int unaff_EBX;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  *(char *)(unaff_EBX + -0x76ffb861) =
       *(char *)(unaff_EBX + -0x76ffb861) + (char)((uint)param_2 >> 8);
  return;
}


