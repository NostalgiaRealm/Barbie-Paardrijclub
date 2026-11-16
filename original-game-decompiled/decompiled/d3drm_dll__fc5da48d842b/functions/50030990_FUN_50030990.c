
/* ==== FUN_50030990 @ 50030990 ==== 
 * signature: undefined __cdecl FUN_50030990(int * param_1, undefined1 param_2, int param_3)
 * body: 50030990-50030a1b
 */

void __cdecl FUN_50030990(int *param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_8 = *param_1 + 1;
  if (local_8 <= param_1[1]) {
    local_4 = local_8 * 0x21;
    do {
      iVar3 = param_1[2] + 1;
      if (iVar3 <= param_1[3]) {
        iVar2 = (local_4 + iVar3) * 0x21;
        do {
          iVar4 = param_1[4] + 1;
          if (iVar4 <= param_1[5]) {
            do {
              iVar1 = iVar2 + iVar4;
              iVar4 = iVar4 + 1;
              *(undefined1 *)(iVar1 + param_3) = param_2;
            } while (iVar4 <= param_1[5]);
          }
          iVar2 = iVar2 + 0x21;
          iVar3 = iVar3 + 1;
        } while (iVar3 <= param_1[3]);
      }
      local_4 = local_4 + 0x21;
      local_8 = local_8 + 1;
    } while (local_8 <= param_1[1]);
  }
  return;
}


