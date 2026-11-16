
/* ==== FUN_00402730 @ 00402730 ==== 
 * signature: undefined __register FUN_00402730(undefined4 param_1)
 * body: 00402730-0040273c
 */

void FUN_00402730(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00403440();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}


