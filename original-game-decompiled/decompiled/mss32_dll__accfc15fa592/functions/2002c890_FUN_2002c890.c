
/* ==== FUN_2002c890 @ 2002c890 ==== 
 * signature: undefined4 __cdecl FUN_2002c890(undefined4 param_1)
 * body: 2002c890-2002c8af
 */

undefined4 __cdecl FUN_2002c890(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_2003e918 != (code *)0x0) {
    iVar1 = (*DAT_2003e918)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


