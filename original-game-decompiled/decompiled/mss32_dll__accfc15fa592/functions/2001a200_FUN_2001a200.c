
/* ==== FUN_2001a200 @ 2001a200 ==== 
 * signature: undefined __stdcall FUN_2001a200(int param_1, undefined4 * param_2)
 * body: 2001a200-2001a2af
 */

void FUN_2001a200(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    pcVar2 = *(code **)(param_1 + 0x20);
    if (pcVar2 == (code *)0x0) goto LAB_2001a235;
    uVar4 = 1;
  }
  else {
    if (param_2 != (undefined4 *)0xffffffff) {
      puVar3 = *(undefined4 **)(param_1 + 0x50);
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      if (param_2 == puVar3) {
        *(undefined4 *)(param_1 + 0x50) = param_2[1];
      }
      else if (puVar3 != (undefined4 *)0x0) {
        do {
          puVar1 = (undefined4 *)puVar3[1];
          if (param_2 == puVar1) break;
          puVar3 = puVar1;
        } while (puVar1 != (undefined4 *)0x0);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = *(undefined4 *)(puVar3[1] + 4);
        }
      }
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x30),*param_2);
      }
      *param_2 = 0;
      param_2[1] = 0;
      _AIL_mem_free_lock_4(param_2);
      return;
    }
    pcVar2 = *(code **)(param_1 + 0x20);
    if (pcVar2 == (code *)0x0) goto LAB_2001a235;
    uVar4 = 0;
  }
  (*pcVar2)(*(undefined4 *)(param_1 + 0x30),uVar4);
LAB_2001a235:
  puVar3 = *(undefined4 **)(param_1 + 0x50);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)puVar3[1];
    *puVar3 = 0;
    puVar3[1] = 0;
    _AIL_mem_free_lock_4(puVar3);
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


