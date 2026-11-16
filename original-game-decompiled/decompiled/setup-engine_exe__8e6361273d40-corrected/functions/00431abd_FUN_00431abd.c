
/* ==== FUN_00431abd @ 00431abd ==== 
 * signature: undefined __register FUN_00431abd(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6)
 * body: 00431abd-00431abf
 */

void FUN_00431abd(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_108 [256];
  int iStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_11c = thunk_FUN_004030e8;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_004054fb(0,0xc,abStack_108,(float10)CONCAT28(param_6,CONCAT44(param_5,param_4)));
  FUN_004035a4(&iStack_8,abStack_108);
  FUN_00403518(param_1,iStack_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_00431b33;
  pcStack_11c = (code *)0x431b2b;
  FUN_00403484(&iStack_8);
  return;
}


