// GENERATED: adaptador VMaterialSystem080 (GMod) -> CMaterialSystem da engine
class CMaterialSystemGMod080 : public IMaterialSystem080_GMod
{
public:
	static IMaterialSystem *R() { return (IMaterialSystem *)&g_MaterialSystem; }
	virtual bool Connect( CreateInterfaceFn factory );
	virtual void Disconnect(  );
	virtual void * QueryInterface( const char *pInterfaceName );
	virtual InitReturnVal_t Init(  );
	virtual void Shutdown(  );
	virtual CreateInterfaceFn Init( char const* pShaderAPIDLL, IMaterialProxyFactory *pMaterialProxyFactory, CreateInterfaceFn fileSystemFactory, CreateInterfaceFn cvarFactory );
	virtual void SetShaderAPI( char const *pShaderAPIDLL );
	virtual void SetAdapter( int nAdapter, int nFlags );
	virtual void ModInit(  );
	virtual void ModShutdown(  );
	virtual void SetThreadMode( MaterialThreadMode_t mode, int nServiceThread );
	virtual MaterialThreadMode_t GetThreadMode(  );
	virtual bool IsRenderThreadSafe(  );
	virtual void ExecuteQueued(  );
	virtual IMaterialSystemHardwareConfig * GetHardwareConfig( const char *pVersion, int *returnCode );
	virtual bool UpdateConfig( bool bForceUpdate );
	virtual bool OverrideConfig( const MaterialSystem_Config_t &config, bool bForceUpdate );
	virtual const MaterialSystem_Config_t & GetCurrentConfigForVideoCard(  ) const;
	virtual bool GetRecommendedConfigurationInfo( int nDXLevel, KeyValues * pKeyValues );
	virtual int GetDisplayAdapterCount(  ) const;
	virtual int GetCurrentAdapter(  ) const;
	virtual void GetDisplayAdapterInfo( int adapter, MaterialAdapterInfo_t& info ) const;
	virtual int GetModeCount( int adapter ) const;
	virtual void GetModeInfo( int adapter, int mode, MaterialVideoMode_t& info ) const;
	virtual void AddModeChangeCallBack( ModeChangeCallbackFunc_t func );
	virtual void GetDisplayMode( MaterialVideoMode_t& mode ) const;
	virtual bool SetMode( void* hwnd, const MaterialSystem_Config_t &config );
	virtual bool SupportsMSAAMode( int nMSAAMode );
	virtual const MaterialSystemHardwareIdentifier_t & GetVideoCardIdentifier(  ) const;
	virtual void SpewDriverInfo(  ) const;
	virtual void GetDXLevelDefaults( uint &max_dxlevel, uint &recommended_dxlevel );
	virtual void GetBackBufferDimensions( int &width, int &height ) const;
	virtual ImageFormat GetBackBufferFormat(  ) const;
	virtual bool SupportsHDRMode( HDRType_t nHDRModede );
	virtual bool AddView( void* hwnd );
	virtual void RemoveView( void* hwnd );
	virtual void SetView( void* hwnd );
	virtual void BeginFrame( float frameTime );
	virtual void EndFrame(  );
	virtual void Flush( bool flushHardware );
	virtual void SwapBuffers(  );
	virtual void EvictManagedResources(  );
	virtual void ReleaseResources(  );
	virtual void ReacquireResources(  );
	virtual void AddReleaseFunc( MaterialBufferReleaseFunc_t func );
	virtual void RemoveReleaseFunc( MaterialBufferReleaseFunc_t func );
	virtual void AddRestoreFunc( MaterialBufferRestoreFunc_t func );
	virtual void RemoveRestoreFunc( MaterialBufferRestoreFunc_t func );
	virtual void ResetTempHWMemory( bool bExitingLevel );
	virtual void HandleDeviceLost(  );
	virtual int ShaderCount(  ) const;
	virtual int GetShaders( int nFirstShader, int nMaxCount, IShader **ppShaderList ) const;
	virtual int ShaderFlagCount(  ) const;
	virtual const char * ShaderFlagName( int nIndex ) const;
	virtual void GetShaderFallback( const char *pShaderName, char *pFallbackShader, int nFallbackLength );
	virtual IMaterialProxyFactory * GetMaterialProxyFactory(  );
	virtual void SetMaterialProxyFactory( IMaterialProxyFactory* pFactory );
	virtual void EnableEditorMaterials(  );
	virtual void SetInStubMode( bool bInStubMode );
	virtual void DebugPrintUsedMaterials( const char *pSearchSubString, bool bVerbose );
	virtual void DebugPrintUsedTextures(  );
	virtual void ToggleSuppressMaterial( char const* pMaterialName );
	virtual void ToggleDebugMaterial( char const* pMaterialName );
	virtual bool UsingFastClipping(  );
	virtual int StencilBufferBits(  );
	virtual void UncacheAllMaterials(  );
	virtual void UncacheUnusedMaterials( bool bRecomputeStateSnapshots );
	virtual void CacheUsedMaterials(  );
	virtual void ReloadTextures(  );
	virtual void ReloadMaterials( const char *pSubString );
	virtual IMaterial * CreateMaterial( const char *pMaterialName, KeyValues *pVMTKeyValues );
	virtual IMaterial * FindMaterial( char const* pMaterialName, const char *pTextureGroupName, bool complain, const char *pComplainPrefix );
	virtual bool IsMaterialLoaded( char const* pMaterialName );
	virtual MaterialHandle_t FirstMaterial(  ) const;
	virtual MaterialHandle_t NextMaterial( MaterialHandle_t h ) const;
	virtual MaterialHandle_t InvalidMaterial(  ) const;
	virtual IMaterial* GetMaterial( MaterialHandle_t h ) const;
	virtual int GetNumMaterials(  ) const;
	virtual void SetAsyncTextureLoadCache( void* hFileCache );
	virtual ITexture * FindTexture( char const* pTextureName, const char *pTextureGroupName, bool complain, int nAdditionalCreationFlags );
	virtual bool IsTextureLoaded( char const* pTextureName ) const;
	virtual ITexture * CreateProceduralTexture( const char *pTextureName, const char *pTextureGroupName, int w, int h, ImageFormat fmt, int nFlags );
	virtual void BeginRenderTargetAllocation(  );
	virtual void EndRenderTargetAllocation(  );
	virtual ITexture * CreateRenderTargetTexture( int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth );
	virtual ITexture * CreateNamedRenderTargetTextureEx( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, unsigned int textureFlags, unsigned int renderTargetFlags );
	virtual ITexture * CreateNamedRenderTargetTexture( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, bool bClampTexCoords, bool bAutoMipMap );
	virtual ITexture * CreateNamedRenderTargetTextureEx2( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, unsigned int textureFlags, unsigned int renderTargetFlags );
	virtual void BeginLightmapAllocation(  );
	virtual void EndLightmapAllocation(  );
	virtual int AllocateLightmap( int width, int height, int offsetIntoLightmapPage[2] a2, IMaterial *pMaterial );
	virtual int AllocateWhiteLightmap( IMaterial *pMaterial );
	virtual void UpdateLightmap( int lightmapPageID, int lightmapSize[2] a1, int offsetIntoLightmapPage[2] a2, float *pFloatImage, float *pFloatImageBump1, float *pFloatImageBump2, float *pFloatImageBump3 );
	virtual int GetNumSortIDs(  );
	virtual void GetSortInfo( MaterialSystem_SortInfo_t *sortInfoArray );
	virtual void GetLightmapPageSize( int lightmap, int *width, int *height ) const;
	virtual void ResetMaterialLightmapPageInfo(  );
	virtual void ClearBuffers( bool bClearColor, bool bClearDepth, bool bClearStencil );
	virtual void ListUsedMaterials(  );
	virtual HXUIFONT OpenTrueTypeFont( const char *pFontname, int tall, int style );
	virtual void CloseTrueTypeFont( HXUIFONT hFont );
	virtual bool GetTrueTypeFontMetrics( HXUIFONT hFont, XUIFontMetrics *pFontMetrics, XUICharMetrics charMetrics[256] a2 );
	virtual bool GetTrueTypeGlyphs( HXUIFONT hFont, int numChars, wchar_t *pWch, int *pOffsetX, int *pOffsetY, int *pWidth, int *pHeight, unsigned char *pRGBA, int *pRGBAOffset );
	virtual void PersistDisplay(  );
	virtual void * GetD3DDevice(  );
	virtual bool OwnGPUResources( bool bEnable );
	virtual IMatRenderContext * GetRenderContext(  );
	virtual bool SupportsShadowDepthTextures(  );
	virtual void BeginUpdateLightmaps(  );
	virtual void EndUpdateLightmaps(  );
	virtual MaterialLock_t Lock(  );
	virtual void Unlock( MaterialLock_t a0 );
	virtual ImageFormat GetShadowDepthTextureFormat(  );
	virtual bool SupportsFetch4(  );
	virtual bool SupportsCSAAMode( int nNumSamples, int nQualityLevel );
	virtual void RemoveModeChangeCallBack( ModeChangeCallbackFunc_t func );
	virtual IMaterial * FindProceduralMaterial( const char *pMaterialName, const char *pTextureGroupName, KeyValues *pVMTKeyValues );
	virtual ImageFormat GetNullTextureFormat(  );
	virtual void AddTextureAlias( const char *pAlias, const char *pRealName );
	virtual void RemoveTextureAlias( const char *pAlias );
	virtual int AllocateDynamicLightmap( int lightmapSize[2] a0, int *pOutOffsetIntoPage, int frameID );
	virtual void SetExcludedTextures( const char *pScriptName );
	virtual void UpdateExcludedTextures(  );
	virtual bool IsInFrame(  ) const;
	virtual void CompactMemory(  );
	virtual void ReloadFilesInList( IFileList *pFilesToReload );
	virtual bool AllowThreading( bool bAllow, int nServiceThread );
	virtual IMaterial * FindMaterialEx( char const* pMaterialName, const char *pTextureGroupName, int nContext, bool complain, const char *pComplainPrefix );
	virtual void DoStartupShaderPreloading(  );
	virtual void GMOD_FlushQueue(  );
	virtual bool GMOD_TextureExists( const char* pTextureName );
	virtual bool GMOD_IsMaterialMissing( const char* pMaterialName );
	virtual IMaterial* GMOD_GetErrorMaterial(  );
	virtual void GMOD_MarkMissing( const char* pMaterialName );
	virtual void GMOD_ClearMissing( bool unknown );
	virtual ITexture* CreateTextureFromBits( int w, int h, int mips, ImageFormat fmt, int srcBufferSize, byte* srcBits );
	virtual ITexture* CreateNamedTextureFromBitsEx( const char* pName, const char *pTextureGroupName, int w, int h, int mips, ImageFormat fmt, int srcBufferSize, byte* srcBits, int nFlags );
};

bool CMaterialSystemGMod080::Connect( CreateInterfaceFn factory )
{
	return R()->Connect(factory);
}

void CMaterialSystemGMod080::Disconnect(  )
{
	R()->Disconnect();
}

void * CMaterialSystemGMod080::QueryInterface( const char *pInterfaceName )
{
	return R()->QueryInterface(pInterfaceName);
}

InitReturnVal_t CMaterialSystemGMod080::Init(  )
{
	return R()->Init();
}

void CMaterialSystemGMod080::Shutdown(  )
{
	R()->Shutdown();
}

CreateInterfaceFn CMaterialSystemGMod080::Init( char const* pShaderAPIDLL, IMaterialProxyFactory *pMaterialProxyFactory, CreateInterfaceFn fileSystemFactory, CreateInterfaceFn cvarFactory )
{
	return R()->Init(pShaderAPIDLL, pMaterialProxyFactory, fileSystemFactory, cvarFactory);
}

void CMaterialSystemGMod080::SetShaderAPI( char const *pShaderAPIDLL )
{
	R()->SetShaderAPI(pShaderAPIDLL);
}

void CMaterialSystemGMod080::SetAdapter( int nAdapter, int nFlags )
{
	R()->SetAdapter(nAdapter, nFlags);
}

void CMaterialSystemGMod080::ModInit(  )
{
	R()->ModInit();
}

void CMaterialSystemGMod080::ModShutdown(  )
{
	R()->ModShutdown();
}

void CMaterialSystemGMod080::SetThreadMode( MaterialThreadMode_t mode, int nServiceThread )
{
	R()->SetThreadMode(mode, nServiceThread);
}

MaterialThreadMode_t CMaterialSystemGMod080::GetThreadMode(  )
{
	return R()->GetThreadMode();
}

bool CMaterialSystemGMod080::IsRenderThreadSafe(  )
{
	return R()->IsRenderThreadSafe();
}

void CMaterialSystemGMod080::ExecuteQueued(  )
{
	R()->ExecuteQueued();
}

IMaterialSystemHardwareConfig * CMaterialSystemGMod080::GetHardwareConfig( const char *pVersion, int *returnCode )
{
	return R()->GetHardwareConfig(pVersion, returnCode);
}

bool CMaterialSystemGMod080::UpdateConfig( bool bForceUpdate )
{
	return R()->UpdateConfig(bForceUpdate);
}

bool CMaterialSystemGMod080::OverrideConfig( const MaterialSystem_Config_t &config, bool bForceUpdate )
{
	return R()->OverrideConfig(config, bForceUpdate);
}

const MaterialSystem_Config_t & CMaterialSystemGMod080::GetCurrentConfigForVideoCard(  ) const
{
	return R()->GetCurrentConfigForVideoCard();
}

bool CMaterialSystemGMod080::GetRecommendedConfigurationInfo( int nDXLevel, KeyValues * pKeyValues )
{
	return R()->GetRecommendedConfigurationInfo(nDXLevel, pKeyValues);
}

int CMaterialSystemGMod080::GetDisplayAdapterCount(  ) const
{
	return R()->GetDisplayAdapterCount();
}

int CMaterialSystemGMod080::GetCurrentAdapter(  ) const
{
	return R()->GetCurrentAdapter();
}

void CMaterialSystemGMod080::GetDisplayAdapterInfo( int adapter, MaterialAdapterInfo_t& info ) const
{
	R()->GetDisplayAdapterInfo(adapter, info);
}

int CMaterialSystemGMod080::GetModeCount( int adapter ) const
{
	return R()->GetModeCount(adapter);
}

void CMaterialSystemGMod080::GetModeInfo( int adapter, int mode, MaterialVideoMode_t& info ) const
{
	R()->GetModeInfo(adapter, mode, info);
}

void CMaterialSystemGMod080::AddModeChangeCallBack( ModeChangeCallbackFunc_t func )
{
	R()->AddModeChangeCallBack(func);
}

void CMaterialSystemGMod080::GetDisplayMode( MaterialVideoMode_t& mode ) const
{
	R()->GetDisplayMode(mode);
}

bool CMaterialSystemGMod080::SetMode( void* hwnd, const MaterialSystem_Config_t &config )
{
	return R()->SetMode(hwnd, config);
}

bool CMaterialSystemGMod080::SupportsMSAAMode( int nMSAAMode )
{
	return R()->SupportsMSAAMode(nMSAAMode);
}

const MaterialSystemHardwareIdentifier_t & CMaterialSystemGMod080::GetVideoCardIdentifier(  ) const
{
	return R()->GetVideoCardIdentifier();
}

void CMaterialSystemGMod080::SpewDriverInfo(  ) const
{
	R()->SpewDriverInfo();
}

void CMaterialSystemGMod080::GetDXLevelDefaults( uint &max_dxlevel, uint &recommended_dxlevel )
{
	R()->GetDXLevelDefaults(max_dxlevel, recommended_dxlevel);
}

void CMaterialSystemGMod080::GetBackBufferDimensions( int &width, int &height ) const
{
	R()->GetBackBufferDimensions(width, height);
}

ImageFormat CMaterialSystemGMod080::GetBackBufferFormat(  ) const
{
	return R()->GetBackBufferFormat();
}

bool CMaterialSystemGMod080::SupportsHDRMode( HDRType_t nHDRModede )
{
	return R()->SupportsHDRMode(nHDRModede);
}

bool CMaterialSystemGMod080::AddView( void* hwnd )
{
	return R()->AddView(hwnd);
}

void CMaterialSystemGMod080::RemoveView( void* hwnd )
{
	R()->RemoveView(hwnd);
}

void CMaterialSystemGMod080::SetView( void* hwnd )
{
	R()->SetView(hwnd);
}

void CMaterialSystemGMod080::BeginFrame( float frameTime )
{
	R()->BeginFrame(frameTime);
}

void CMaterialSystemGMod080::EndFrame(  )
{
	R()->EndFrame();
}

void CMaterialSystemGMod080::Flush( bool flushHardware )
{
	R()->Flush(flushHardware);
}

void CMaterialSystemGMod080::SwapBuffers(  )
{
	R()->SwapBuffers();
}

void CMaterialSystemGMod080::EvictManagedResources(  )
{
	R()->EvictManagedResources();
}

void CMaterialSystemGMod080::ReleaseResources(  )
{
	R()->ReleaseResources();
}

void CMaterialSystemGMod080::ReacquireResources(  )
{
	R()->ReacquireResources();
}

void CMaterialSystemGMod080::AddReleaseFunc( MaterialBufferReleaseFunc_t func )
{
	R()->AddReleaseFunc(func);
}

void CMaterialSystemGMod080::RemoveReleaseFunc( MaterialBufferReleaseFunc_t func )
{
	R()->RemoveReleaseFunc(func);
}

void CMaterialSystemGMod080::AddRestoreFunc( MaterialBufferRestoreFunc_t func )
{
	R()->AddRestoreFunc(func);
}

void CMaterialSystemGMod080::RemoveRestoreFunc( MaterialBufferRestoreFunc_t func )
{
	R()->RemoveRestoreFunc(func);
}

void CMaterialSystemGMod080::ResetTempHWMemory( bool bExitingLevel )
{
	R()->ResetTempHWMemory(bExitingLevel);
}

void CMaterialSystemGMod080::HandleDeviceLost(  )
{
	R()->HandleDeviceLost();
}

int CMaterialSystemGMod080::ShaderCount(  ) const
{
	return R()->ShaderCount();
}

int CMaterialSystemGMod080::GetShaders( int nFirstShader, int nMaxCount, IShader **ppShaderList ) const
{
	return R()->GetShaders(nFirstShader, nMaxCount, ppShaderList);
}

int CMaterialSystemGMod080::ShaderFlagCount(  ) const
{
	return R()->ShaderFlagCount();
}

const char * CMaterialSystemGMod080::ShaderFlagName( int nIndex ) const
{
	return R()->ShaderFlagName(nIndex);
}

void CMaterialSystemGMod080::GetShaderFallback( const char *pShaderName, char *pFallbackShader, int nFallbackLength )
{
	R()->GetShaderFallback(pShaderName, pFallbackShader, nFallbackLength);
}

IMaterialProxyFactory * CMaterialSystemGMod080::GetMaterialProxyFactory(  )
{
	return R()->GetMaterialProxyFactory();
}

void CMaterialSystemGMod080::SetMaterialProxyFactory( IMaterialProxyFactory* pFactory )
{
	R()->SetMaterialProxyFactory(pFactory);
}

void CMaterialSystemGMod080::EnableEditorMaterials(  )
{
	R()->EnableEditorMaterials();
}

void CMaterialSystemGMod080::SetInStubMode( bool bInStubMode )
{
	R()->SetInStubMode(bInStubMode);
}

void CMaterialSystemGMod080::DebugPrintUsedMaterials( const char *pSearchSubString, bool bVerbose )
{
	R()->DebugPrintUsedMaterials(pSearchSubString, bVerbose);
}

void CMaterialSystemGMod080::DebugPrintUsedTextures(  )
{
	R()->DebugPrintUsedTextures();
}

void CMaterialSystemGMod080::ToggleSuppressMaterial( char const* pMaterialName )
{
	R()->ToggleSuppressMaterial(pMaterialName);
}

void CMaterialSystemGMod080::ToggleDebugMaterial( char const* pMaterialName )
{
	R()->ToggleDebugMaterial(pMaterialName);
}

bool CMaterialSystemGMod080::UsingFastClipping(  )
{
	return R()->UsingFastClipping();
}

int CMaterialSystemGMod080::StencilBufferBits(  )
{
	return R()->StencilBufferBits();
}

void CMaterialSystemGMod080::UncacheAllMaterials(  )
{
	R()->UncacheAllMaterials();
}

void CMaterialSystemGMod080::UncacheUnusedMaterials( bool bRecomputeStateSnapshots )
{
	R()->UncacheUnusedMaterials(bRecomputeStateSnapshots);
}

void CMaterialSystemGMod080::CacheUsedMaterials(  )
{
	R()->CacheUsedMaterials();
}

void CMaterialSystemGMod080::ReloadTextures(  )
{
	R()->ReloadTextures();
}

void CMaterialSystemGMod080::ReloadMaterials( const char *pSubString )
{
	R()->ReloadMaterials(pSubString);
}

IMaterial * CMaterialSystemGMod080::CreateMaterial( const char *pMaterialName, KeyValues *pVMTKeyValues )
{
	return R()->CreateMaterial(pMaterialName, pVMTKeyValues);
}

IMaterial * CMaterialSystemGMod080::FindMaterial( char const* pMaterialName, const char *pTextureGroupName, bool complain, const char *pComplainPrefix )
{
	return R()->FindMaterial(pMaterialName, pTextureGroupName, complain, pComplainPrefix);
}

bool CMaterialSystemGMod080::IsMaterialLoaded( char const* pMaterialName )
{
	return R()->IsMaterialLoaded(pMaterialName);
}

MaterialHandle_t CMaterialSystemGMod080::FirstMaterial(  ) const
{
	return R()->FirstMaterial();
}

MaterialHandle_t CMaterialSystemGMod080::NextMaterial( MaterialHandle_t h ) const
{
	return R()->NextMaterial(h);
}

MaterialHandle_t CMaterialSystemGMod080::InvalidMaterial(  ) const
{
	return R()->InvalidMaterial();
}

IMaterial* CMaterialSystemGMod080::GetMaterial( MaterialHandle_t h ) const
{
	return R()->GetMaterial(h);
}

int CMaterialSystemGMod080::GetNumMaterials(  ) const
{
	return R()->GetNumMaterials();
}

void CMaterialSystemGMod080::SetAsyncTextureLoadCache( void* hFileCache )
{
	R()->SetAsyncTextureLoadCache(hFileCache);
}

ITexture * CMaterialSystemGMod080::FindTexture( char const* pTextureName, const char *pTextureGroupName, bool complain, int nAdditionalCreationFlags )
{
	return R()->FindTexture(pTextureName, pTextureGroupName, complain, nAdditionalCreationFlags);
}

bool CMaterialSystemGMod080::IsTextureLoaded( char const* pTextureName ) const
{
	return R()->IsTextureLoaded(pTextureName);
}

ITexture * CMaterialSystemGMod080::CreateProceduralTexture( const char *pTextureName, const char *pTextureGroupName, int w, int h, ImageFormat fmt, int nFlags )
{
	return R()->CreateProceduralTexture(pTextureName, pTextureGroupName, w, h, fmt, nFlags);
}

void CMaterialSystemGMod080::BeginRenderTargetAllocation(  )
{
	R()->BeginRenderTargetAllocation();
}

void CMaterialSystemGMod080::EndRenderTargetAllocation(  )
{
	R()->EndRenderTargetAllocation();
}

ITexture * CMaterialSystemGMod080::CreateRenderTargetTexture( int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth )
{
	return R()->CreateRenderTargetTexture(w, h, sizeMode, format, depth);
}

ITexture * CMaterialSystemGMod080::CreateNamedRenderTargetTextureEx( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, unsigned int textureFlags, unsigned int renderTargetFlags )
{
	return R()->CreateNamedRenderTargetTextureEx(pRTName, w, h, sizeMode, format, depth, textureFlags, renderTargetFlags);
}

ITexture * CMaterialSystemGMod080::CreateNamedRenderTargetTexture( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, bool bClampTexCoords, bool bAutoMipMap )
{
	return R()->CreateNamedRenderTargetTexture(pRTName, w, h, sizeMode, format, depth, bClampTexCoords, bAutoMipMap);
}

ITexture * CMaterialSystemGMod080::CreateNamedRenderTargetTextureEx2( const char *pRTName, int w, int h, RenderTargetSizeMode_t sizeMode, ImageFormat format, MaterialRenderTargetDepth_t depth, unsigned int textureFlags, unsigned int renderTargetFlags )
{
	return R()->CreateNamedRenderTargetTextureEx2(pRTName, w, h, sizeMode, format, depth, textureFlags, renderTargetFlags);
}

void CMaterialSystemGMod080::BeginLightmapAllocation(  )
{
	R()->BeginLightmapAllocation();
}

void CMaterialSystemGMod080::EndLightmapAllocation(  )
{
	R()->EndLightmapAllocation();
}

int CMaterialSystemGMod080::AllocateLightmap( int width, int height, int offsetIntoLightmapPage[2] a2, IMaterial *pMaterial )
{
	return R()->AllocateLightmap(width, height, a2, pMaterial);
}

int CMaterialSystemGMod080::AllocateWhiteLightmap( IMaterial *pMaterial )
{
	return R()->AllocateWhiteLightmap(pMaterial);
}

void CMaterialSystemGMod080::UpdateLightmap( int lightmapPageID, int lightmapSize[2] a1, int offsetIntoLightmapPage[2] a2, float *pFloatImage, float *pFloatImageBump1, float *pFloatImageBump2, float *pFloatImageBump3 )
{
	R()->UpdateLightmap(lightmapPageID, a1, a2, pFloatImage, pFloatImageBump1, pFloatImageBump2, pFloatImageBump3);
}

int CMaterialSystemGMod080::GetNumSortIDs(  )
{
	return R()->GetNumSortIDs();
}

void CMaterialSystemGMod080::GetSortInfo( MaterialSystem_SortInfo_t *sortInfoArray )
{
	R()->GetSortInfo(sortInfoArray);
}

void CMaterialSystemGMod080::GetLightmapPageSize( int lightmap, int *width, int *height ) const
{
	R()->GetLightmapPageSize(lightmap, width, height);
}

void CMaterialSystemGMod080::ResetMaterialLightmapPageInfo(  )
{
	R()->ResetMaterialLightmapPageInfo();
}

void CMaterialSystemGMod080::ClearBuffers( bool bClearColor, bool bClearDepth, bool bClearStencil )
{
	R()->ClearBuffers(bClearColor, bClearDepth, bClearStencil);
}

void CMaterialSystemGMod080::ListUsedMaterials(  )
{
	R()->ListUsedMaterials();
}

HXUIFONT CMaterialSystemGMod080::OpenTrueTypeFont( const char *pFontname, int tall, int style )
{
	return R()->OpenTrueTypeFont(pFontname, tall, style);
}

void CMaterialSystemGMod080::CloseTrueTypeFont( HXUIFONT hFont )
{
	R()->CloseTrueTypeFont(hFont);
}

bool CMaterialSystemGMod080::GetTrueTypeFontMetrics( HXUIFONT hFont, XUIFontMetrics *pFontMetrics, XUICharMetrics charMetrics[256] a2 )
{
	return R()->GetTrueTypeFontMetrics(hFont, pFontMetrics, a2);
}

bool CMaterialSystemGMod080::GetTrueTypeGlyphs( HXUIFONT hFont, int numChars, wchar_t *pWch, int *pOffsetX, int *pOffsetY, int *pWidth, int *pHeight, unsigned char *pRGBA, int *pRGBAOffset )
{
	return R()->GetTrueTypeGlyphs(hFont, numChars, pWch, pOffsetX, pOffsetY, pWidth, pHeight, pRGBA, pRGBAOffset);
}

void CMaterialSystemGMod080::PersistDisplay(  )
{
	R()->PersistDisplay();
}

void * CMaterialSystemGMod080::GetD3DDevice(  )
{
	return R()->GetD3DDevice();
}

bool CMaterialSystemGMod080::OwnGPUResources( bool bEnable )
{
	return R()->OwnGPUResources(bEnable);
}

IMatRenderContext * CMaterialSystemGMod080::GetRenderContext(  )
{
	return R()->GetRenderContext();
}

bool CMaterialSystemGMod080::SupportsShadowDepthTextures(  )
{
	return R()->SupportsShadowDepthTextures();
}

void CMaterialSystemGMod080::BeginUpdateLightmaps(  )
{
	R()->BeginUpdateLightmaps();
}

void CMaterialSystemGMod080::EndUpdateLightmaps(  )
{
	R()->EndUpdateLightmaps();
}

MaterialLock_t CMaterialSystemGMod080::Lock(  )
{
	return R()->Lock();
}

void CMaterialSystemGMod080::Unlock( MaterialLock_t a0 )
{
	R()->Unlock(a0);
}

ImageFormat CMaterialSystemGMod080::GetShadowDepthTextureFormat(  )
{
	return R()->GetShadowDepthTextureFormat();
}

bool CMaterialSystemGMod080::SupportsFetch4(  )
{
	return R()->SupportsFetch4();
}

bool CMaterialSystemGMod080::SupportsCSAAMode( int nNumSamples, int nQualityLevel )
{
	return R()->SupportsCSAAMode(nNumSamples, nQualityLevel);
}

void CMaterialSystemGMod080::RemoveModeChangeCallBack( ModeChangeCallbackFunc_t func )
{
	R()->RemoveModeChangeCallBack(func);
}

IMaterial * CMaterialSystemGMod080::FindProceduralMaterial( const char *pMaterialName, const char *pTextureGroupName, KeyValues *pVMTKeyValues )
{
	return R()->FindProceduralMaterial(pMaterialName, pTextureGroupName, pVMTKeyValues);
}

ImageFormat CMaterialSystemGMod080::GetNullTextureFormat(  )
{
	return R()->GetNullTextureFormat();
}

void CMaterialSystemGMod080::AddTextureAlias( const char *pAlias, const char *pRealName )
{
	R()->AddTextureAlias(pAlias, pRealName);
}

void CMaterialSystemGMod080::RemoveTextureAlias( const char *pAlias )
{
	R()->RemoveTextureAlias(pAlias);
}

int CMaterialSystemGMod080::AllocateDynamicLightmap( int lightmapSize[2] a0, int *pOutOffsetIntoPage, int frameID )
{
	return R()->AllocateDynamicLightmap(a0, pOutOffsetIntoPage, frameID);
}

void CMaterialSystemGMod080::SetExcludedTextures( const char *pScriptName )
{
	R()->SetExcludedTextures(pScriptName);
}

void CMaterialSystemGMod080::UpdateExcludedTextures(  )
{
	R()->UpdateExcludedTextures();
}

bool CMaterialSystemGMod080::IsInFrame(  ) const
{
	return R()->IsInFrame();
}

void CMaterialSystemGMod080::CompactMemory(  )
{
	R()->CompactMemory();
}

void CMaterialSystemGMod080::ReloadFilesInList( IFileList *pFilesToReload )
{
	R()->ReloadFilesInList(pFilesToReload);
}

bool CMaterialSystemGMod080::AllowThreading( bool bAllow, int nServiceThread )
{
	return R()->AllowThreading(bAllow, nServiceThread);
}

IMaterial * CMaterialSystemGMod080::FindMaterialEx( char const* pMaterialName, const char *pTextureGroupName, int nContext, bool complain, const char *pComplainPrefix )
{
	return R()->FindMaterialEx(pMaterialName, pTextureGroupName, nContext, complain, pComplainPrefix);
}

void CMaterialSystemGMod080::DoStartupShaderPreloading(  )
{
	R()->DoStartupShaderPreloading();
}

void CMaterialSystemGMod080::GMOD_FlushQueue(  )
{
	// TODO(gmod): stub
	
}

bool CMaterialSystemGMod080::GMOD_TextureExists( const char* pTextureName )
{
	// TODO(gmod): stub
	return false;
}

bool CMaterialSystemGMod080::GMOD_IsMaterialMissing( const char* pMaterialName )
{
	// TODO(gmod): stub
	return false;
}

IMaterial* CMaterialSystemGMod080::GMOD_GetErrorMaterial(  )
{
	// TODO(gmod): stub
	return NULL;
}

void CMaterialSystemGMod080::GMOD_MarkMissing( const char* pMaterialName )
{
	// TODO(gmod): stub
	
}

void CMaterialSystemGMod080::GMOD_ClearMissing( bool unknown )
{
	// TODO(gmod): stub
	
}

ITexture* CMaterialSystemGMod080::CreateTextureFromBits( int w, int h, int mips, ImageFormat fmt, int srcBufferSize, byte* srcBits )
{
	return R()->CreateTextureFromBits(w, h, mips, fmt, srcBufferSize, srcBits);
}

ITexture* CMaterialSystemGMod080::CreateNamedTextureFromBitsEx( const char* pName, const char *pTextureGroupName, int w, int h, int mips, ImageFormat fmt, int srcBufferSize, byte* srcBits, int nFlags )
{
	return R()->CreateNamedTextureFromBitsEx(pName, pTextureGroupName, w, h, mips, fmt, srcBufferSize, srcBits, nFlags);
}

static CMaterialSystemGMod080 s_MaterialSystemGMod080;
EXPOSE_SINGLE_INTERFACE_GLOBALVAR( CMaterialSystemGMod080, IMaterialSystem080_GMod, MATERIAL_SYSTEM_INTERFACE_VERSION_GMOD80, s_MaterialSystemGMod080 );
