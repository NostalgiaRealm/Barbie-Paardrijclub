
/* ==== FUN_00460c24 @ 00460c24 ==== 
 * signature: undefined __register FUN_00460c24(undefined4 * param_1, undefined4 * param_2, char param_3)
 * body: 00460c24-00460cb1
 */

void FUN_00460c24(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  LPVOID pvVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint local_10;
  LPVOID local_c;
  char local_5;
  
  pcStack_20 = (code *)0x460c3e;
  local_5 = param_3;
  local_c = (LPVOID)FUN_00402650(0x10000);
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  while( true ) {
    pvVar1 = local_c;
    FUN_00404d5c(param_1,local_c,0x10000,&local_10);
    FUN_00402710();
    if (local_10 == 0) break;
    FUN_00404dc0(param_2,pvVar1,local_10,(uint *)0x0);
    FUN_00402710();
    if (local_5 != '\0') {
      FUN_00460b34(local_10);
    }
    FUN_00460b5c();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00460cb9;
  pcStack_24 = (code *)0x460cb1;
  FUN_00402668((int)local_c);
  return;
}


