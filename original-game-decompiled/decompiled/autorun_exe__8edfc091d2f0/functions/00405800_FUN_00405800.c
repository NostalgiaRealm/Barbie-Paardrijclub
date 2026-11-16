
/* ==== FUN_00405800 @ 00405800 ==== 
 * signature: undefined4 __cdecl FUN_00405800(short param_1, short param_2, short param_3)
 * body: 00405800-00405935
 */

undefined4 __cdecl FUN_00405800(short param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  
  uVar1 = FUN_004067c0(param_1 + -0x101,5);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_004067c0(param_2 + -1,5);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  iVar3 = (int)param_3;
  uVar1 = FUN_004067c0(iVar3 + -4,4);
  if ((short)uVar1 != 0) {
    return uVar1;
  }
  sVar2 = 0;
  if (0 < iVar3) {
    do {
      uVar1 = FUN_004067c0((uint)*(ushort *)
                                  (DAT_0040f5b8 + 2 + (uint)(byte)(&DAT_0040e290)[sVar2] * 4),3);
      if ((short)uVar1 != 0) {
        return uVar1;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < iVar3);
  }
  uVar1 = FUN_004054f0(DAT_0040f5a8,param_1 + -1);
  if ((short)uVar1 == 0) {
    uVar1 = FUN_004054f0(DAT_0040f5b0,(short)(param_2 + -1));
    if ((short)uVar1 == 0) {
      return 0;
    }
    return uVar1;
  }
  return uVar1;
}


