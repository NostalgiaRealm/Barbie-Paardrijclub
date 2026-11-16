
/* ==== FUN_00479ff4 @ 00479ff4 ==== 
 * signature: undefined __register FUN_00479ff4(byte * param_1)
 * body: 00479ff4-0047a01e
 */

void FUN_00479ff4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int *unaff_EBX;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  bVar2 = (byte)param_1;
  *param_1 = *param_1 + bVar2;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,bVar2);
  *param_1 = *param_1 + bVar2;
  uVar3 = FUN_00402c24(unaff_EBX,0x406760);
  if ((char)uVar3 == '\0') {
    func_0x00479dd0(unaff_EBX[1]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


