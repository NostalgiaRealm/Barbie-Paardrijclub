
/* ==== FUN_0041e6a0 @ 0041e6a0 ==== 
 * signature: undefined4 __fastcall FUN_0041e6a0(void * param_1)
 * body: 0041e6a0-0041e774
 */

undefined4 __fastcall FUN_0041e6a0(void *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = *(uint *)((int)param_1 + 0x1b8);
  if ((((((*(int *)(uVar1 + 0x318) != 0) && (*(int *)(uVar1 + 0x31c) != 0)) &&
        (*(int *)(uVar1 + 800) != 0)) &&
       ((*(int *)(uVar1 + 0x324) != 0 && (*(int *)(uVar1 + 0x328) != 0)))) &&
      ((*(int *)(uVar1 + 0x32c) != 0 &&
       ((*(int *)(uVar1 + 0x330) != 0 && (*(int *)(uVar1 + 0x334) != 0)))))) &&
     (*(int *)(uVar1 + 0x3b8) == 0)) {
    *(undefined4 *)(uVar1 + 0x3d0) = 0xf;
    *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3b8) = 1;
    FUN_0041d250(param_1,s_pause_00800128);
    FUN_0041d250(param_1,s_pause_00800128);
    FUN_0041d250(param_1,s_DB04157_00802d30);
    FUN_0041c6a0(param_1,4);
    pcVar2 = FUN_0041d250(param_1,s_DB04158_00802c04);
    return CONCAT22((short)((uint)pcVar2 >> 0x10),1);
  }
  return uVar1 & 0xffff0000;
}


