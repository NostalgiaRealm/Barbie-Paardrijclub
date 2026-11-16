
/* ==== FUN_70023c20 @ 70023c20 ==== 
 * signature: undefined4 __cdecl FUN_70023c20(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 70023c20-70023c60
 */

undefined4 __cdecl FUN_70023c20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = Ordinal_4(param_1,param_2,param_3);
  if (iVar1 == -1) {
    iVar1 = Ordinal_111();
    if ((iVar1 != 0x274c) && (iVar1 != 0x2747)) {
      return 0x80004005;
    }
    uVar2 = 0x887700f0;
  }
  return uVar2;
}


