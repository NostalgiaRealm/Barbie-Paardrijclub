
/* ==== FUN_00405026 @ 00405026 ==== 
 * signature: undefined __register FUN_00405026(int param_1, undefined4 * param_2, uint param_3)
 * body: 00405026-00405027
 */

void FUN_00405026(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 auStack_30 [8];
  undefined1 *puStack_10;
  undefined1 uStack_c;
  
  if (0x1f < (int)param_3) {
    param_3 = 0x1f;
  }
  FUN_00404f60(auStack_30,param_2,param_3);
  *(undefined1 *)((int)auStack_30 + param_3) = 0;
  uStack_c = 6;
  puStack_10 = (undefined1 *)auStack_30;
  FUN_00404da4(param_1 + 0xffa0,&puStack_10,0);
  return;
}


