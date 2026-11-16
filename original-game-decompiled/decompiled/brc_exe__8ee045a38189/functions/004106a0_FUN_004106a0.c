
/* ==== FUN_004106a0 @ 004106a0 ==== 
 * signature: undefined __fastcall FUN_004106a0(void * param_1)
 * body: 004106a0-004107b3
 */

void __fastcall FUN_004106a0(void *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9efb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0044c2a0(*(void **)((int)param_1 + 0x1b8),s_MusicBox_0080162c,0xd,0,0,9999,0,0xffff,0xffff,0,0
              );
  FUN_0041d190(param_1,s_DB9045_008016d4);
  if (*(int *)((int)param_1 + 0x1f8) == 0) {
    pvVar1 = operator_new(0x124);
    local_4 = 0;
    if (pvVar1 == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00450300(pvVar1,(int)param_1);
    }
    *(int **)((int)param_1 + 0x1f8) = piVar2;
    pvVar1 = (void *)0x0;
    local_4 = 0xffffffff;
    iVar3 = (**(code **)(*piVar2 + 0xa0))(s_smk_Carousel_smk_008016c0,0,0,0,1,0,1);
    if (iVar3 == 0) {
      OutputDebugStringA(s_Smacker_File_Failed_to_Load__00801010);
      ExceptionList = pvVar1;
      return;
    }
    (**(code **)(**(int **)((int)param_1 + 0x1f8) + 4))
              (*(undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x40),0,0x44fa0000);
    (**(code **)(**(int **)((int)param_1 + 0x1f8) + 0x58))(param_1);
    *(undefined4 *)(*(int *)((int)param_1 + 0x1f8) + 0xf0) = 0;
  }
  ExceptionList = local_c;
  return;
}


