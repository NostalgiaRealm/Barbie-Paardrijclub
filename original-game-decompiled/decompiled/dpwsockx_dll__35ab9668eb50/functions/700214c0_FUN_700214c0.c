
/* ==== FUN_700214c0 @ 700214c0 ==== 
 * signature: undefined __stdcall FUN_700214c0(int * param_1)
 * body: 700214c0-7002153d;7002154a-70021621;7002162e-70021658;70021665-7002166c
 */

void FUN_700214c0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int unaff_EBP;
  SIZE_T SVar5;
  undefined4 *unaff_EDI;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined4 local_18;
  
  local_18 = 0x10;
  SVar5 = 0x400;
  local_20 = 0xf4;
  iVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_1c,&local_20,1);
  if ((iVar2 < 0) || (unaff_EBP != 0xf4)) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  uVar1 = *unaff_EDI;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  puVar3 = (uint *)FUN_70024380(0x400);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if (puVar3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
LAB_70021574:
  do {
    uVar4 = Ordinal_17(uVar1,puVar3,SVar5,0,&local_20,&stack0xffffffd8);
    if (uVar4 == 0xffffffff) {
      if (SVar5 == 0xffffffff) goto LAB_700215db;
      iVar2 = Ordinal_111();
    }
    else {
      if (SVar5 != uVar4) {
        if (uVar4 < 4) {
LAB_700215cb:
          (**(code **)(*param_1 + 0x24))(param_1,puVar3,uVar4,0);
        }
        else {
          if ((*puVar3 & 0xfff00000) == 0xfab00000) {
            if (unaff_EDI[0x10] == 2) {
              FUN_70023f20((int)puVar3,(int)&local_20);
            }
            else if (unaff_EDI[0x10] == 6) {
              FUN_70023f50((int)puVar3,(int)&local_20);
            }
          }
          else if ((*puVar3 & 0xfff00000) != 0xcab00000) goto LAB_700215cb;
          (**(code **)(*param_1 + 0x24))(param_1,puVar3 + 5,uVar4 - 0x14,puVar3);
        }
        goto LAB_70021574;
      }
LAB_700215db:
      iVar2 = 0x2738;
    }
    if (iVar2 != 0x2738) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
      if (puVar3 != (uint *)0x0) {
        FUN_700243a0(puVar3);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
    SVar5 = SVar5 * 2;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    puVar3 = (uint *)FUN_700243c0(puVar3,SVar5);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
    if (puVar3 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      ExitThread(0);
    }
  } while( true );
}


