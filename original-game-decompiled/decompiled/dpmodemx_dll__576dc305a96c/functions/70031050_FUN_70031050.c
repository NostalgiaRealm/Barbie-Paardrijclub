
/* ==== FUN_70031050 @ 70031050 ==== 
 * signature: undefined1 * __cdecl FUN_70031050(int * param_1)
 * body: 70031050-70031094
 */

undefined1 * __cdecl FUN_70031050(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = &local_8;
  local_4 = 0;
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    puVar2 = &local_4;
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1,puVar2,&local_8,1);
    if ((-1 < iVar1) && (puVar2 == (undefined4 *)0x28)) {
      return (undefined1 *)puVar3;
    }
  }
  return (undefined1 *)0x0;
}


