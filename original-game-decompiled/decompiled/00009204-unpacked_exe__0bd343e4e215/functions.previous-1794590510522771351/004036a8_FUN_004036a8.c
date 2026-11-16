
/* ==== FUN_004036a8 @ 004036a8 ==== 
 * signature: undefined __register FUN_004036a8(undefined * param_1, int * param_2)
 * body: 004036a8-00403707
 */

void FUN_004036a8(undefined *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puStack_10c;
  byte local_108 [252];
  undefined4 uStack_c;
  
  uStack_c = 0x4036b5;
  FUN_00403178(param_2);
  puStack_10c = (undefined4 *)0x4036c9;
  FUN_00404248(param_1,local_108,0xff);
  puStack_10c = (undefined4 *)0x4036d2;
  FUN_00403298(param_2,local_108);
  while (local_108[0] == 0xff) {
    puStack_10c = (undefined4 *)0x4036e6;
    FUN_00404248(param_1,local_108,0xff);
    puStack_10c = (undefined4 *)0x0;
    FUN_00403298((int *)&puStack_10c,local_108);
    puVar1 = puStack_10c;
    puStack_10c = (undefined4 *)0x4036f9;
    FUN_004032f4(param_2,puVar1);
  }
  return;
}


