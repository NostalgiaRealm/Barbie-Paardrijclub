
/* ==== CArchive::Close @ 00420f14 ==== 
 * signature: void __thiscall Close(CArchive * this)
 * body: 00420f14-00420f24
 * note: Library Function - Single Match  public: void __thiscall CArchive::Close(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: void __thiscall CArchive::Close(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CArchive::Close(CArchive *this)

{
  Flush(this);
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


