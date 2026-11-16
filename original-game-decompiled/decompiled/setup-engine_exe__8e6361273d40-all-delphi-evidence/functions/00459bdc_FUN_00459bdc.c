
/* ==== FUN_00459bdc @ 00459bdc ==== 
 * signature: int __register FUN_00459bdc(undefined4 param_1, undefined4 param_2)
 * body: 00459bdc-00459c21
 */

int FUN_00459bdc(undefined4 param_1,undefined4 param_2)

{
  undefined3 uVar1;
  
  if (DAT_0047ee84 == 0) {
    uVar1 = (undefined3)((uint)param_2 >> 8);
    if ((DAT_0047f08b & 1) == 0) {
      DAT_0047ee84 = FUN_00459c48(0x459bcc,CONCAT31(uVar1,1),
                                  (undefined4 *)(DelphiKnownData_0045022c + 0x30));
    }
    else {
      DAT_0047ee84 = FUN_00459c48(0x459bcc,CONCAT31(uVar1,1),
                                  (undefined4 *)(DelphiKnownData_00458d64 + 0x30));
    }
  }
  return DAT_0047ee84;
}


