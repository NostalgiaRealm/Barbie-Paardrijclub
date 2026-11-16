
/* ==== FUN_00458708 @ 00458708 ==== 
 * signature: undefined FUN_00458708(void)
 * body: 00458708-00458868
 */

void FUN_00458708(byte *param_1,int param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar2 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar2,(byte)param_1);
  pcVar1 = (char *)(unaff_EDI + (int)param_1 * 4);
  *pcVar1 = *pcVar1 + (char)param_2;
  *(char *)(param_3 + -0x60ba393d) = *(char *)(param_3 + -0x60ba393d) + (char)param_3;
  *(char *)(unaff_EBX + 0x6760bac3) = *(char *)(unaff_EBX + 0x6760bac3) + (char)param_3;
  pcVar1 = (char *)(param_2 + 0x75c084ff + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + '\x01';
  (**(code **)(*(int *)CONCAT31((int3)((uint)(param_1 + 1) >> 8),
                                (char)(param_1 + 1) + (char)((uint)param_3 >> 8)) + 4))();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


