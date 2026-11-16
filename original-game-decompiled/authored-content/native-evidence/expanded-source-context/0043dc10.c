
void __thiscall FUN_0043dc10(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  void *this_00;
  
  if (100 < *(int *)((int)this + 0x210)) {
    *(undefined4 *)((int)this + 0x210) = 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    cVar1 = *(char *)(param_1 + 0xc);
    if (cVar1 != '\0') {
      if (cVar1 != '\r') {
        (&DAT_0080a14c)[*(int *)((int)this + 0x210)] = cVar1;
        *(int *)((int)this + 0x210) = *(int *)((int)this + 0x210) + 1;
      }
      (&DAT_0080a14c)[*(int *)((int)this + 0x210)] = 0;
      OutputDebugStringA(&DAT_0080a14c);
      OutputDebugStringA(&DAT_008002d0);
      if (true) {
        switch(*(undefined1 *)(param_1 + 0xc)) {
        case 0x3f:
          DAT_0080a0e6 = 1;
          return;
        case 0x41:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080477c = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x36b,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x42:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_00804780 = 1;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x38d,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x44:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_0080477e = 1;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x37c,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x46:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_00804782 = 1;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x39e,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x48:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_00804778 = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x349,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x4c:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x314) = 0;
            *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3c0) = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x338,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x4d:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080477a = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x35a,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x4f:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ea = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3af,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x50:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ec = 1;
            DAT_0080a0ee = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3d3,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x52:
        case 0x72:
          if (*(short *)((int)*(int **)((int)this + 0x1b8) + 0x3f6) != 0) {
            (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("rabbitE",1);
            return;
          }
          break;
        case 0x56:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ec = 1;
            DAT_0080a0ee = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3e6,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x61:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080477c = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x363,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x62:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_00804780 = 0;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x385,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 100:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_0080477e = 0;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x374,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x66:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_00804782 = 0;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x396,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x68:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
            return;
          }
          DAT_00804778 = 0;
          FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x341,&DAT_008098d4,
                       s_log.txt_00801900,&DAT_00801908);
          return;
        case 0x6c:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x314) = 1;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x32e,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x6d:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080477a = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x352,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x6f:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ea = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3a7,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x70:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ee = 0;
            DAT_0080a0ec = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3ca,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
          break;
        case 0x76:
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) != 0) {
            DAT_0080a0ee = 0;
            DAT_0080a0ec = 0;
            FUN_00419730(3,s_C:\projects\omt\Jetsetter\yard.c_008062c0,0x3dd,&DAT_008098d4,
                         s_log.txt_00801900,&DAT_00801908);
            return;
          }
        }
      }
    }
  }
  else {
    if (iVar2 == 1) {
      if (DAT_00806020 != 0) {
        return;
      }
      (**(code **)(*(int *)this + 0xd0))(1);
      return;
    }
    if (iVar2 == 3) {
      (&DAT_0080a14c)[*(int *)((int)this + 0x210)] = 0;
      *(undefined4 *)((int)this + 0x210) = 0;
      iVar2 = __strcmpi(&DAT_0080a14c,s_sevanne_00806318);
      if (iVar2 == 0) {
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trash_008026dc,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f6) = 1;
        return;
      }
      iVar2 = __strcmpi(&DAT_0080a14c,s_leinad_00806310);
      if (iVar2 == 0) {
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_camera_00802c0c,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3f6) = 0;
        return;
      }
      if (*(short *)(*(int *)((int)this + 0x1b8) + 0x3f6) == 0) {
        return;
      }
      iVar2 = FUN_007e9590(&DAT_0080a14c,&DAT_0080630c,(void *)0x2);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = FUN_007de5e0(this_00,&DAT_0080a14e);
      if (iVar2 < 1) {
        return;
      }
      if (0x13 < iVar2) {
        return;
      }
      DAT_00804774 = iVar2;
      OutputDebugStringA(s_framerate_=_008062fc);
      OutputDebugStringA(&DAT_0080a14c);
      return;
    }
  }
  FUN_0041c260(this,param_1);
  return;
}
