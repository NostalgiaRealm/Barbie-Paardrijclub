
/* ==== _fread @ 50041300 ==== 
 * signature: size_t __cdecl _fread(void * _DstBuf, size_t _ElementSize, size_t _Count, FILE * _File)
 * body: 50041300-50041336
 * note: Library Function - Single Match  _fread  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _fread
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _fread(void *_DstBuf,size_t _ElementSize,size_t _Count,FILE *_File)

{
  uint uVar1;
  
  __lock_file(_File);
  uVar1 = __fread_lk(_DstBuf,_ElementSize,_Count,_File);
  __unlock_file(_File);
  return uVar1;
}


