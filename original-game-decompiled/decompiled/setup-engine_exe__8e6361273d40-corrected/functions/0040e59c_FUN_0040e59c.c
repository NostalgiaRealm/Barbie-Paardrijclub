
/* ==== FUN_0040e59c @ 0040e59c ==== 
 * signature: int __register FUN_0040e59c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040e59c-0040e606
 */

int FUN_0040e59c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  int local_c;
  char local_8 [2];
  short local_6;
  
  uVar2 = FUN_0040f0cc(param_1,param_2,param_3);
  cVar1 = (char)uVar2;
  if (cVar1 == '\x02') {
    FUN_0040de44(param_1,(undefined4 *)local_8,1);
    local_c = (int)local_8[0];
  }
  else if (cVar1 == '\x03') {
    FUN_0040de44(param_1,(undefined4 *)&local_6,2);
    local_c = (int)local_6;
  }
  else if ((char)(cVar1 + -4) == '\0') {
    FUN_0040de44(param_1,&local_c,4);
  }
  else {
    FUN_0040db1c(CONCAT31((int3)(uVar2 >> 8),cVar1 + -4),extraout_EDX);
  }
  return local_c;
}


