
/* ==== FUN_004255fc @ 004255fc ==== 
 * signature: undefined __register FUN_004255fc(undefined * param_1, undefined * param_2)
 * body: 004255fc-00425655
 */

void FUN_004255fc(undefined *param_1,undefined *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00425668(param_2,(int *)&local_8);
  puVar1 = local_8;
  FUN_00425668(param_1,(int *)&local_c);
  FUN_00406ec4(local_c,puVar1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042565d;
  pcStack_20 = (code *)0x425655;
  FUN_004034a4((int *)&local_c,2);
  return;
}


