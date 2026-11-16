
/* ==== FUN_00407468 @ 00407468 ==== 
 * signature: undefined __register FUN_00407468(int param_1, int * param_2)
 * body: 00407468-004074f2
 */

void FUN_00407468(int param_1,int *param_2)

{
  DWORD DVar1;
  byte *pbVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  CHAR local_10c [260];
  undefined *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_120 = thunk_FUN_00402ddc;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  if (param_1 == 0) {
    pcStack_11c = (code *)&stack0xfffffffc;
    DVar1 = ImportThunk_00404b24((HMODULE)0x0,local_10c,0x104);
    FUN_00403258(param_2,(undefined4 *)local_10c,DVar1);
  }
  else {
    FUN_00407344((int *)&local_8);
    pbVar2 = FUN_004034b0(local_8);
    while( true ) {
      pbVar2 = FUN_00407384(pbVar2,param_2);
      if ((param_1 == 1) || (*param_2 == 0)) break;
      param_1 = param_1 + -1;
    }
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004074fa;
  pcStack_120 = (code *)0x4074f2;
  FUN_00403178((int *)&local_8);
  return;
}


