
/* ==== FUN_004a0f40 @ 004a0f40 ==== 
 * signature: bool __cdecl FUN_004a0f40(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6)
 * body: 004a0f40-004a0fff
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool __cdecl
FUN_004a0f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5,int param_6)

{
  int iVar1;
  int *piStack_1b4;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined1 *puStack_1a8;
  undefined4 local_19c [45];
  undefined1 auStack_e8 [12];
  int aiStack_dc [49];
  undefined4 uStack_18;
  char *pcStack_14;
  void *pvStack_c;
  
  puStack_1a8 = (undefined1 *)local_19c;
  piStack_1b4 = *(int **)(param_6 + 0x10);
  piStack_1ac = param_5;
  uStack_1b0 = param_3;
  local_19c[0] = 0;
  iVar1 = (**(code **)(*piStack_1b4 + 0x20))();
  if (iVar1 == 0) {
    puStack_1a8 = (undefined1 *)0xcc;
    aiStack_dc[0] = 0xcc;
    aiStack_dc[1] = 0xcf;
    iVar1 = (**(code **)(*piStack_1ac + 0xc))(piStack_1ac,&puStack_1a8);
    if (iVar1 == 0) {
      FUN_004a1000(uStack_18,pcStack_14,(int)auStack_e8,(int)&piStack_1b4,pvStack_c);
    }
    (**(code **)(aiStack_dc[0] + 8))(aiStack_dc);
  }
  return iVar1 == 0;
}


