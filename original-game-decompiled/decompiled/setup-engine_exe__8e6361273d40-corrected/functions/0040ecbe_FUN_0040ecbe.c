
/* ==== FUN_0040ecbe @ 0040ecbe ==== 
 * signature: undefined __register FUN_0040ecbe(int param_1, int * param_2)
 * body: 0040ecbe-0040ecbf
 */

void FUN_0040ecbe(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  undefined1 uStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  iVar2 = 0;
  FUN_00403484(param_2);
  if (DAT_0047e55c != (code *)0x0) {
    FUN_00403518(param_2,param_1);
    while( true ) {
      iVar1 = (*DAT_0047e55c)(*param_2);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      uStack_10 = 0xb;
      uStack_8 = 0;
      iStack_14 = param_1;
      iStack_c = iVar2;
      FUN_00407fa0(DelphiMetadata_0040ed20 + 8,&iStack_14,1,param_2);
    }
  }
  return;
}


