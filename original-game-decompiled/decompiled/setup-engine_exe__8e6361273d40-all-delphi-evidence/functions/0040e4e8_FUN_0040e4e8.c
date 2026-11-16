
/* ==== FUN_0040e4e8 @ 0040e4e8 ==== 
 * signature: undefined __register FUN_0040e4e8(int param_1, int * param_2, uint param_3)
 * body: 0040e4e8-0040e56d
 */

void FUN_0040e4e8(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_EDX;
  uint local_c;
  
  local_c = param_3;
  uVar2 = FUN_0040f0cc(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\a') {
    FUN_0040de44(param_1,&local_c,1);
    FUN_00403564(param_2,(undefined4 *)0x0,local_c & 0xff);
    puVar3 = (undefined4 *)FUN_004037c8(param_2);
    FUN_0040de44(param_1,puVar3,local_c & 0xff);
  }
  else if (cVar1 == '\b') {
    FUN_00403518(param_2,0x40e578);
  }
  else if (cVar1 == '\t') {
    FUN_00403518(param_2,0x40e588);
  }
  else if ((char)(cVar1 + -0xd) == '\0') {
    FUN_00403518(param_2,0x40e598);
  }
  else {
    FUN_0040db1c(CONCAT31((int3)(uVar2 >> 8),cVar1 + -0xd),extraout_EDX);
  }
  return;
}


