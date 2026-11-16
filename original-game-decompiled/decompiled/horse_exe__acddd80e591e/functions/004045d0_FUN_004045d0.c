
/* ==== FUN_004045d0 @ 004045d0 ==== 
 * signature: WPARAM __fastcall FUN_004045d0(int * param_1)
 * body: 004045d0-0040485a
 */

WPARAM __fastcall FUN_004045d0(int *param_1)

{
  char cVar1;
  int X;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  tagMSG local_1c;
  
LAB_004045db:
  do {
    do {
      do {
        while( true ) {
          while (BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0), BVar2 != 0) {
            BVar2 = GetMessageA(&local_1c,(HWND)0x0,0,0);
            if (BVar2 == 0) {
              RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
              return local_1c.wParam;
            }
            TranslateMessage(&local_1c);
            DispatchMessageA(&local_1c);
          }
          if ((char)param_1[0x12] != '\0') break;
          WaitMessage();
        }
        DVar3 = GetTickCount();
      } while (DVar3 - DAT_0040fcc0 <= (uint)(1000 / (longlong)*(int *)(param_1[2] + 0x18)));
      DAT_0040fcc0 = DVar3;
      param_1[0xe] = param_1[10];
      cVar1 = *(char *)((int)param_1 + 0x7a);
      param_1[0xf] = param_1[0xb];
      while (cVar1 != '\0') {
        Sleep(0x14);
        local_24 = param_1[0x27];
        local_20 = param_1[0x28];
        local_2c = 0;
        local_28 = 0;
        iVar4 = (**(code **)(*(int *)param_1[0x1a] + 0x1c))
                          ((int *)param_1[0x1a],0,0,param_1[0x19],&local_2c,0);
        if (iVar4 == 0) {
          *(undefined1 *)((int)param_1 + 0x7a) = 0;
          break;
        }
        if (iVar4 == -0x7789fe3e) {
          FUN_00404a70((int)param_1);
          goto LAB_004045db;
        }
        if (iVar4 != -0x7789fde4) goto LAB_004045db;
        cVar1 = *(char *)((int)param_1 + 0x7a);
      }
      uVar5 = FUN_00405180((int)param_1);
    } while ((char)uVar5 == '\0');
    param_1[0xd] = param_1[0xf] - param_1[0x11];
    param_1[0xc] = param_1[0xe] - param_1[0x10];
    uVar5 = FUN_00405410((int)param_1);
  } while ((char)uVar5 == '\0');
  param_1[0x10] = param_1[0xe];
  param_1[0x11] = param_1[0xf];
  if ((void *)param_1[1] != (void *)0x0) {
    FUN_004048d0((void *)param_1[1],(int *)param_1[0x1a],param_1[0xe] + 0xd8,param_1[0xf] + -0x20,
                 (undefined4 *)0x0);
  }
  if ((void *)param_1[5] != (void *)0x0) {
    FUN_004048d0((void *)param_1[5],(int *)param_1[0x1a],param_1[0xe] + 0xeb,param_1[0xf] + 0x3d,
                 (undefined4 *)0x0);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_004048d0((void *)param_1[4],(int *)param_1[0x1a],param_1[0xe] + 0xe2,param_1[0xf] + 0x7a,
                 (undefined4 *)0x0);
  }
  iStack_3c = param_1[0xe];
  iStack_38 = param_1[0xf];
  iStack_34 = param_1[6] + iStack_3c;
  iStack_30 = param_1[7] + iStack_38;
  uVar6 = FUN_00404860((void *)param_1[2],&iStack_3c,iStack_3c,iStack_38 + 0x1a,param_1[0x27],
                       param_1[0x28]);
  if ((char)uVar6 != '\0') goto code_r0x004047a7;
  goto LAB_004047da;
code_r0x004047a7:
  if (((void *)param_1[2] != (void *)0x0) &&
     (uVar5 = FUN_004048d0((void *)param_1[2],(int *)param_1[0x1a],param_1[0xe],param_1[0xf] + 0x1a,
                           &iStack_3c), (char)uVar5 != '\0')) {
    FUN_00404f00((int)param_1);
LAB_004047da:
    if ((char)param_1[0x1e] != '\0') {
      iVar4 = param_1[0xf];
      X = param_1[0xe];
      *(undefined1 *)(param_1 + 0x1e) = 0;
      uVar6 = FUN_00405690(param_1,X,iVar4);
      if ((char)uVar6 == '\0') {
        (**(code **)(*param_1 + 8))(X,iVar4);
        FUN_00404d20(param_1);
        goto LAB_004045db;
      }
      param_1[10] = X;
      param_1[0xb] = iVar4;
      SetWindowPos((HWND)param_1[0x16],(HWND)0x0,X,iVar4,param_1[6],param_1[7],0x518);
    }
    FUN_00404d20(param_1);
  }
  goto LAB_004045db;
}


