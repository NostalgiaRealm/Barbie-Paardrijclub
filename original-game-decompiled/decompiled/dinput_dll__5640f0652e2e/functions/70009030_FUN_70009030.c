
/* ==== FUN_70009030 @ 70009030 ==== 
 * signature: int __stdcall FUN_70009030(undefined4 * param_1)
 * body: 70009030-70009081
 */

int FUN_70009030(undefined4 *param_1)

{
  uint *puVar1;
  LONG LVar2;
  int iVar3;
  
  puVar1 = (uint *)*param_1;
  *puVar1 = *puVar1 | 2;
  LVar2 = InterlockedIncrement((LONG *)(puVar1[0xc] + 0xc));
  if (LVar2 == 0) {
    iVar3 = (**(code **)(puVar1[0xc] + 8))(puVar1,1);
    if (iVar3 < 0) {
      *puVar1 = *puVar1 & 0xfffffffd;
      InterlockedDecrement((LONG *)(puVar1[0xc] + 0xc));
      return iVar3;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}


