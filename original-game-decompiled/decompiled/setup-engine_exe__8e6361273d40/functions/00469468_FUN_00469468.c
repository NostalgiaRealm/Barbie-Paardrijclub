
/* ==== FUN_00469468 @ 00469468 ==== 
 * signature: undefined __register FUN_00469468(int * param_1, undefined4 * param_2)
 * body: 00469468-004694f3
 */

void FUN_00469468(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_20 = (code *)0x469480;
  local_8 = param_1;
  local_c = (undefined4 *)FUN_00402650(0x2000);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00450630(param_2,&local_10,4);
  puVar1 = local_c;
  for (; local_c = puVar1, 0 < (int)local_10; local_10 = local_10 - uVar2) {
    uVar2 = local_10;
    if (0x2000 < (int)local_10) {
      uVar2 = 0x2000;
    }
    FUN_00450630(param_2,puVar1,uVar2);
    FUN_0040d17c(local_8,puVar1,uVar2);
    puVar1 = local_c;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004694fb;
  pcStack_24 = (code *)0x4694f3;
  FUN_00402668((int)puVar1);
  return;
}


