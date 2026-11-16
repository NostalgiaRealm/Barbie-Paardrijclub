
/* ==== FUN_52226080 @ 52226080 ==== 
 * signature: int __cdecl FUN_52226080(int param_1, int param_2, int param_3)
 * body: 52226080-5222611f
 */

int __cdecl FUN_52226080(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  float local_4;
  
  local_c = 0;
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  puVar1 = (ushort *)FUN_52227350();
  if (*(short *)(param_3 + 0x4e) != 0) {
    do {
      iVar2 = FUN_52228c90(param_1,param_2,puVar1,(int *)(param_1 + 0x1a4),&local_4);
      if ((iVar2 != 0) &&
         (local_c = FUN_52229820(param_1,(uint)*(byte *)(param_3 + 0x4c)), local_c != 0)) {
        return local_c;
      }
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 4;
    } while (uVar3 < *(ushort *)(param_3 + 0x4e));
  }
  return local_c;
}


