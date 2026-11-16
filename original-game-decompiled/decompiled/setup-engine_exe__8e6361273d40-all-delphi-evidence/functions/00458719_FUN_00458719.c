
/* ==== FUN_00458719 @ 00458719 ==== 
 * signature: undefined __register FUN_00458719(int param_1, int param_2, undefined4 param_3)
 * body: 00458719-00458868
 */

void FUN_00458719(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  int unaff_EBX;
  int unaff_EDI;
  
  *(char *)(unaff_EBX + 0x6760bac3) = *(char *)(unaff_EBX + 0x6760bac3) + (char)param_3;
  pcVar1 = (char *)(param_2 + 0x75c084ff + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + '\x01';
  (**(code **)(*(int *)CONCAT31((int3)((uint)(param_1 + 1) >> 8),
                                (char)(param_1 + 1) + (char)((uint)param_3 >> 8)) + 4))();
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


