
/* ==== FUN_0040a0a2 @ 0040a0a2 ==== 
 * signature: undefined __register FUN_0040a0a2(int param_1, int param_2, int * param_3)
 * body: 0040a0a2-0040a0a3
 */

void FUN_0040a0a2(int param_1,int param_2,int *param_3)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = FUN_0040a098(param_1);
  iVar1 = FUN_0040a098(*(int *)(iVar1 + 9));
  pbVar2 = (byte *)(iVar1 + 0xd);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    pbVar2 = pbVar2 + *pbVar2 + 1;
  }
  FUN_004035a4(param_3,pbVar2);
  return;
}


