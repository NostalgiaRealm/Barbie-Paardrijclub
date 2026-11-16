
/* ==== FUN_00413f51 @ 00413f51 ==== 
 * signature: undefined4 __register FUN_00413f51(undefined4 param_1, char param_2)
 * body: 00413f51-00413f53
 */

undefined4 FUN_00413f51(undefined4 param_1,char param_2)

{
  undefined2 uVar2;
  undefined4 uVar1;
  
  uVar2 = (undefined2)((uint)param_1 >> 0x10);
  if (param_2 == '\0') {
    uVar1 = CONCAT22(uVar2,0xfff3);
  }
  else {
    uVar1 = CONCAT22(uVar2,0xfff4);
  }
  return uVar1;
}


