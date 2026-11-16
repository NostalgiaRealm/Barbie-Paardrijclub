
/* ==== FUN_004503ad @ 004503ad ==== 
 * signature: undefined4 __register FUN_004503ad(int param_1, int * param_2, int param_3)
 * body: 004503ad-004503af
 */

undefined4 FUN_004503ad(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_ffffffe0;
  undefined4 uVar3;
  int iStack_14;
  undefined1 uStack_10;
  
  if (param_1 == -4) {
    FUN_0040927c();
  }
  if (-1 < param_3) {
    iVar2 = param_3 + 1;
    do {
      if (param_1 == *param_2) {
        return in_stack_ffffffe0;
      }
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
      param_3 = 0;
    } while (iVar2 != 0);
  }
  uStack_10 = 0;
  uVar3 = 0;
  iStack_14 = param_1;
  uVar1 = FUN_004092bc(0x450330,CONCAT31((int3)((uint)param_3 >> 8),1),DelphiMetadata_0045040c + 8,0
                       ,&iStack_14);
  FUN_004031a0(uVar1);
  return uVar3;
}


