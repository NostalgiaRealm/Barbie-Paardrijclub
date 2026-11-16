
/* ==== FUN_0044af08 @ 0044af08 ==== 
 * signature: int __register FUN_0044af08(int param_1, int param_2)
 * body: 0044af08-0044af5e
 */

int FUN_0044af08(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  if ((-1 < param_2) &&
     (iVar3 = (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(), param_2 < iVar3)) {
    bVar1 = FUN_0044ae90(param_1,param_2);
    iVar4 = param_2;
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return -1;
      }
      bVar2 = FUN_0044ae90(param_1,iVar4);
    } while (bVar1 - 1 != (uint)bVar2);
  }
  return iVar4;
}


