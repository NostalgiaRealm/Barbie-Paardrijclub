
/* ==== FUN_004228ce @ 004228ce ==== 
 * signature: undefined __register FUN_004228ce(int param_1, int param_2, uint param_3)
 * body: 004228ce-004228cf
 */

void FUN_004228ce(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_004230c4(param_1,param_2,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


