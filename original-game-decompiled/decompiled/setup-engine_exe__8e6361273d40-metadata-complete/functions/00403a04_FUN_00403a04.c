
/* ==== FUN_00403a04 @ 00403a04 ==== 
 * signature: undefined __register FUN_00403a04(undefined * param_1, int * param_2)
 * body: 00403a04-00403a63
 */

void FUN_00403a04(undefined *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puStack_10c;
  byte local_108 [252];
  undefined4 uStack_c;
  
  uStack_c = 0x403a11;
  FUN_00403484(param_2);
  puStack_10c = (undefined4 *)0x403a25;
  FUN_004050d4(param_1,local_108,0xff);
  puStack_10c = (undefined4 *)0x403a2e;
  FUN_004035a4(param_2,local_108);
  while (local_108[0] == 0xff) {
    puStack_10c = (undefined4 *)0x403a42;
    FUN_004050d4(param_1,local_108,0xff);
    puStack_10c = (undefined4 *)0x0;
    FUN_004035a4((int *)&puStack_10c,local_108);
    puVar1 = puStack_10c;
    puStack_10c = (undefined4 *)0x403a55;
    FUN_00403600(param_2,puVar1);
  }
  return;
}


