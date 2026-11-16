
/* ==== FUN_0040f06c @ 0040f06c ==== 
 * signature: undefined __register FUN_0040f06c(int param_1, int * param_2, uint param_3)
 * body: 0040f06c-0040f0c9
 */

void FUN_0040f06c(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  uint local_c;
  
  local_c = 0;
  uVar2 = FUN_0040f0cc(param_1,param_2,param_3);
  if ((char)uVar2 == '\x06') {
    FUN_0040de44(param_1,&local_c,1);
  }
  else {
    cVar1 = (char)uVar2 + -0xc;
    if (cVar1 == '\0') {
      FUN_0040de44(param_1,&local_c,4);
    }
    else {
      FUN_0040db1c(CONCAT31((int3)(uVar2 >> 8),cVar1),extraout_EDX);
    }
  }
  FUN_00403564(param_2,(undefined4 *)0x0,local_c);
  FUN_0040de44(param_1,(undefined4 *)*param_2,local_c);
  return;
}


