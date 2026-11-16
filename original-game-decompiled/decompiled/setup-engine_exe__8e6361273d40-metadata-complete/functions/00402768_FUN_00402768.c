
/* ==== FUN_00402768 @ 00402768 ==== 
 * signature: undefined4 __register FUN_00402768(void)
 * body: 00402768-0040277d
 */

undefined4 FUN_00402768(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00403440();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


