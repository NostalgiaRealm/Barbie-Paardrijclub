
/* ==== FUN_50031410 @ 50031410 ==== 
 * signature: int __cdecl FUN_50031410(int * param_1)
 * body: 50031410-500314c2
 */

int __cdecl FUN_50031410(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  undefined4 *puStack_2c;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  puStack_2c = (undefined4 *)0x0;
  local_4 = (undefined4 *)0x0;
  local_14 = 0x14;
  local_10 = 3;
  local_c = 1;
  local_8 = 0x200;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_14,local_18);
  if (iVar1 == 0) {
    uVar2 = FUN_50010e20((int *)&puStack_2c,0x50);
    if (uVar2 != 0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return DAT_50051afc;
    }
    *puStack_2c = param_1;
    puStack_2c[1] = local_8;
    puStack_2c[2] = unaff_EDI;
    puStack_2c[0xf] = 0;
    *local_4 = puStack_2c;
    iVar1 = 0;
  }
  return iVar1;
}


