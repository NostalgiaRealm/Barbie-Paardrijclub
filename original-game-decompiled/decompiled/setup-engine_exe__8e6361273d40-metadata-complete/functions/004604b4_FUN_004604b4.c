
/* ==== FUN_004604b4 @ 004604b4 ==== 
 * signature: undefined __register FUN_004604b4(byte * param_1, undefined4 param_2, int param_3)
 * body: 004604b4-004604db
 */

void FUN_004604b4(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  bVar2 = (byte)param_1;
  *param_1 = *param_1 + bVar2;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,bVar2);
  *(char *)(param_3 + -0xbba723d) = *(char *)(param_3 + -0xbba723d) + (char)param_3;
  FUN_00403518((int *)CONCAT31((int3)((uint)param_1 >> 8),bVar2 * '\x02' + 'F'),
               *(int *)(unaff_EBX + 4));
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 2;
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


