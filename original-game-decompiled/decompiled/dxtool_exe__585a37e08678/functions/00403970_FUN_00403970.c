
/* ==== FUN_00403970 @ 00403970 ==== 
 * signature: uint __cdecl FUN_00403970(int param_1)
 * body: 00403970-0040399e
 */

uint __cdecl FUN_00403970(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00407488;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_00407488 + DAT_00407508 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


